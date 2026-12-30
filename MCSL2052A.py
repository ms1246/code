
import mysql.connector

# a. Create database SELECTION_DB
con = mysql.connector.connect(
    host="localhost",
    user="root",
    password="your_password"
)

cur = con.cursor()

cur.execute("CREATE DATABASE IF NOT EXISTS SELECTION_DB")
print("Database created successfully!")

# b. Set connection with SELECTION_DB
con = mysql.connector.connect(
    host="localhost",
    user="root",
    password="your_password",
    database="SELECTION_DB"
)

cur = con.cursor()
print("Connected to SELECTION_DB successfully!")

# c. Create table EMP_SELECTION
cur.execute("""
CREATE TABLE IF NOT EXISTS EMP_SELECTION (
    FIRST_NAME VARCHAR(30),
    LAST_NAME VARCHAR(30),
    AGE INT,
    GENDER CHAR(1),
    INCOME FLOAT
)
""")

print("Table created successfully!")

# d(i). Add ADDRESS column
cur.execute("""
ALTER TABLE EMP_SELECTION
ADD ADDRESS VARCHAR(100)
""")

print("ADDRESS column added successfully!")

# d(ii). Insert a record into the table
sql = """
INSERT INTO EMP_SELECTION
(FIRST_NAME, LAST_NAME, AGE, GENDER, INCOME, ADDRESS)
VALUES (%s, %s, %s, %s, %s, %s)
"""

values = ("Rahul", "Sharma", 22, "M", 35000, "New Delhi")

cur.execute(sql, values)
con.commit()

print("Record inserted successfully!")

# d(iii). Increase age of all male employees by one year
cur.execute("""
UPDATE EMP_SELECTION
SET AGE = AGE + 1
WHERE GENDER = 'M'
""")

con.commit()
print("Age of all male employees updated!")

# d(iv). Delete records where age is less than 18
cur.execute("""
DELETE FROM EMP_SELECTION
WHERE AGE < 18
""")

con.commit()
print("Records of employees below 18 deleted!")

# Display all records
cur.execute("SELECT * FROM EMP_SELECTION")

print("\nEmployee Records:")
for record in cur.fetchall():
    print(record)

# Close connection
cur.close()
con.close()

print("\nDatabase operations completed successfully!")
