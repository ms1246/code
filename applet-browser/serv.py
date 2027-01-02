from flask import Flask, render_template, request
from model.predict import metrics, predict_spam as sm_predict

app = Flask(__name__)


@app.context_processor
def app_info():
    return {"name": "Applet Browser"}


@app.get("/")
def home():
    return render_template("home.html")


@app.get("/log-in")
def login_page():
    return "<h1>Login</h1>"


@app.get("/sign-up")
def signup_page():
    return "<h1>Signup</h1>"


@app.post("/api/v1/spam/predict/")
def predict_spam():
    return {"prediction": sm_predict(request.form["text"])}


@app.route("/apps/<appid>")
def applet(appid):
    mapping = {
        "vp-1": {
            "template": "applets/valid-parentheses.html",
        },
        "sp-2": {
            "template": "applets/spam-predictor.html",
            "inputs": [
                {"id": "text", "label": "Text", "type": "text"},
            ],
            "context": {
                "metrics": metrics,
                "predict_url": "/api/v1/spam/predict/",
            },
        },
    }
    app = mapping.get(appid, {"template": "not-found.html"})
    return render_template(
        app["template"],
        **app.get("context", {}),
    )
