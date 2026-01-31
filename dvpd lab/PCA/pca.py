import pandas as pd
import numpy as np
from sklearn.decomposition import PCA
from sklearn.preprocessing import StandardScaler
import matplotlib.pyplot as plt
import seaborn as sns

# Load your dataset
file="C:/Users/gurki/Downloads/Drug/youth_smoking_drug_data_10000_rows_expanded.csv"
df = pd.read_csv(file)

print("First few rows of the dataset:")
print(df.head())
print("\nSummary statistics:")
print(df.describe())

print("\nMissing values per column:")
print(df.isnull().sum())

df = df.fillna(df.mean()) 

features = df.columns
scaler = StandardScaler()
df_scaled = scaler.fit_transform(df)

pca = PCA()
pca.fit(df_scaled)

explained_variance = pca.explained_variance_ratio_
cumulative_variance = np.cumsum(explained_variance)

plt.figure(figsize=(10, 5))
plt.plot(range(1, len(cumulative_variance) + 1), cumulative_variance, marker='o', linestyle='--')
plt.xlabel('Number of Components')
plt.ylabel('Cumulative Explained Variance')
plt.title('Explained Variance by Components')
plt.axhline(y=0.80, color='r', linestyle='--')
plt.show()

n_components = np.argmax(cumulative_variance >= 0.80) + 1
print(f"\nNumber of components to retain: {n_components}")

pca = PCA(n_components=n_components)
principal_components = pca.fit_transform(df_scaled)

pc_df = pd.DataFrame(data=principal_components, columns=[f'PC{i+1}' for i in range(n_components)])

# Replace 'categorical_column' with the actual name of the column
# pc_df['Category'] = df['categorical_column']

plt.figure(figsize=(10, 7))
sns.scatterplot(x='PC1', y='PC2', hue='Category', data=pc_df, palette='viridis', s=60, alpha=0.7)
plt.title('PCA: First Two Principal Components')
plt.show()

loadings = pd.DataFrame(pca.components_.T, columns=[f'PC{i+1}' for i in range(n_components)], index=features)
print("\nFeature contributions to each principal component:")
print(loadings)

print("\nTop features for PC1:")
print(loadings['PC1'].abs().sort_values(ascending=False).head())
print("\nTop features for PC2:")
print(loadings['PC2'].abs().sort_values(ascending=False).head())

reconstructed_data = pca.inverse_transform(principal_components)
reconstructed_df = pd.DataFrame(reconstructed_data, columns=features)

reconstruction_error = np.mean((df_scaled - reconstructed_data) ** 2)
print(f"\nReconstruction error: {reconstruction_error}")
