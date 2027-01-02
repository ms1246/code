import joblib
import pathlib

BASE_DIR = pathlib.Path(__file__).resolve().parent.parent
model = joblib.load(BASE_DIR / "model"/ "spam_classifier_v3.pkl")
vectorizer = joblib.load(BASE_DIR  / "model" / "tfidf_vectorizer_v3.pkl")

def predict_spam(comment):
    features = vectorizer.transform([comment])
    prediction = model.predict(features)[0]
    return "Spam" if prediction == 1 else "Ham"

if __name__ == "__main__":

    while True:
        comment = input("Enter a comment (or 'exit'): ")

        if comment.lower() == "exit":
            break

        print(predict_spam(comment))


metrics = """ 
[[186  11]
 [ 11 135]]
              precision    recall  f1-score   support

           0       0.94      0.94      0.94       197
           1       0.92      0.92      0.92       146

    accuracy                           0.94       343
   macro avg       0.93      0.93      0.93       343
weighted avg       0.94      0.94      0.94       343
"""