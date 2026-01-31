import numpy as np
import matplotlib.pyplot as plt
import pandas as pd
df = pd.read_csv("C:/Users/gurki/Downloads/Drug/youth_smoking_drug_data_10000_rows_expanded.csv")
print(df.head())
print(df.describe())
print(df.isnull().sum())
# df.fillna(df.median(), inplace=True)
categorical_columns = ['Age_Group', 'Gender',
'Socioeconomic_Status',
'Peer_Influence', 'Family_Background',
'Access_to_Counseling',
'Parental_Supervision',
'Substance_Education', 'Community_Support',
'Media_Influence']
for col in categorical_columns:df[col] = pd.Categorical(df[col]).codes
print(df.head())
numeric_columns =df.select_dtypes(include=[np.number]).columns
df_standardized = df.copy()
df_standardized[numeric_columns] = (df[numeric_columns] -
df[numeric_columns].mean()) / df[numeric_columns].std()
print(df_standardized.head())
cov_matrix = df_standardized[numeric_columns].cov()
print(cov_matrix)
import numpy as np
eigenvalues, eigenvectors = np.linalg.eig(cov_matrix)
print("Eigenvalues:", eigenvalues)
print("Eigenvectors:", eigenvectors)
sorted_indices = np.argsort(eigenvalues)[::-1]
eigenvalues_sorted = eigenvalues[sorted_indices]
eigenvectors_sorted = eigenvectors[:, sorted_indices]
print("Sorted Eigenvalues:", eigenvalues_sorted)
print("Sorted Eigenvectors:", eigenvectors_sorted)
explained_variance_ratio = eigenvalues_sorted /eigenvalues_sorted.sum()
cumulative_variance = np.cumsum(explained_variance_ratio)
print("Cumulative Explained Variance:", cumulative_variance)
n_components = 2
eigenvectors_selected = eigenvectors_sorted[:, :n_components]
pca_components = np.dot(df_standardized[numeric_columns],
eigenvectors_selected)
df_pca = pd.DataFrame(pca_components, columns=[f'PC{i+1}' for
i in range(n_components)])
print(df_pca.head())
plt.figure(figsize=(8, 6))
plt.scatter(df_pca['PC1'], df_pca['PC2'],
c=df['Smoking_Prevalence'], cmap='coolwarm', alpha=0.7)
plt.xlabel('Principal Component 1')
plt.ylabel('Principal Component 2')
plt.title('PCA: First Two Principal Components')
plt.colorbar(label='Smoking Prevalence')
plt.grid(True)
plt.show()
loadings = eigenvectors_sorted[:, :n_components]
loadings_df = pd.DataFrame(loadings, index=df.columns)
print("Feature Loadings for the first 2 components:")
print(loadings_df)
reconstructed_data = np.dot(pca_components,
eigenvectors_selected.T)
reconstruction_error = np.mean((df_standardized -
reconstructed_data) ** 2)
print(f'Reconstruction Error: {reconstruction_error}')