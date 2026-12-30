
import pandas as pd

# Read the CSV dataset
df = pd.read_csv("employees.csv")

# Display all features (column names)
print("Features / Columns in the Dataset:")
print(df.columns.tolist())

# Select numeric columns
numeric_data = df.select_dtypes(include="number")

# Calculate descriptive statistics
print("\nDescriptive Statistics:")

print("\nCount:")
print(numeric_data.count())

print("\nMaximum:")
print(numeric_data.max())

print("\nMinimum:")
print(numeric_data.min())

print("\nMean:")
print(numeric_data.mean())

print("\nMedian:")
print(numeric_data.median())

print("\nVariance:")
print(numeric_data.var())

print("\nStandard Deviation:")
print(numeric_data.std())

print("\nComplete Statistical Summary:")
print(numeric_data.describe())
    