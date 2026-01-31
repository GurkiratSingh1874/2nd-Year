import pandas as pd
import numpy as np
from sklearn.linear_model import LinearRegression
import seaborn as sns
import matplotlib.pyplot as plt
from sklearn.model_selection import train_test_split
from sklearn.metrics import mean_squared_error, r2_score
from sklearn.preprocessing import StandardScaler, LabelEncoder





df=pd.read_csv("C:/Users/gurki/Downloads/heart - heart.csv")

# df['RestingBP'].fillna(df['RestingBP'].mean(), inplace=True)
# df['Cholesterol'].fillna(df['Cholesterol'].mean(), inplace=True)
# df['MaxHR'].fillna(df['MaxHR'].mean(), inplace=True)


label_encoders = {}
categorical_features = ['Sex', 'ChestPainType', 'RestingECG', 'ExerciseAngina','ST_Slope']

for feature in categorical_features:
    le = LabelEncoder()
    df[feature] = le.fit_transform(df[feature])
    label_encoders[feature] = le

X = df.drop(columns=['HeartDisease'])
y = df['HeartDisease']


X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.2, random_state=42)

scaler = StandardScaler()
X_train_scaled = scaler.fit_transform(X_train)
X_test_scaled = scaler.transform(X_test)

model = LinearRegression()
model.fit(X_train_scaled, y_train)

y_pred = model.predict(X_test_scaled)

mse = mean_squared_error(y_test, y_pred)
r2 = r2_score(y_test, y_pred)

print(f'Mean Squared Error: {mse}')
print(f'R^2 Score: {r2}')

plt.figure(figsize=(10, 6))
sns.scatterplot(x=X_test['RestingBP'], y=y_test, label='Actual MaxHRn')
sns.scatterplot(x=X_test['RestingBP'], y=y_pred, label='Predicted MaxHR', color='red')
plt.title('Actual vs Predicted MaxHR')
plt.xlabel('Resting Blood Pressure')
plt.ylabel('MaxHR')
plt.legend()
plt.show()


plt.figure(figsize=(10, 6))
plt.scatter(y_test, y_pred)
plt.plot([y.min(), y.max()], [y.min(), y.max()], 'k--', lw=2)
plt.xlabel('Actual MaxHR')
plt.ylabel('Predicted MaxHR')
plt.title('Actual vs Predicted MaxHR')
plt.show()

