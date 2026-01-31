import numpy as np
import matplotlib.pyplot as plt
import pandas as pd
import seaborn as sns
from numpy.linalg import eig
from sklearn.decomposition import PCA
file="C:/Users/gurki/Downloads/Drug/youth_smoking_drug_data_10000_rows_expanded.csv"
df = pd.read_csv(file)
col = ['Smoking_Prevalence', 'Drug_Experimentation']
features = df[col].values
print(features)


mean = np.mean(features, axis=0)
print(mean)
std_dev = np.std(features, axis=0)
print(std_dev)
normalized_features = (features - mean) / std_dev

cor_matrix =pd.DataFrame(normalized_features).corr()
print(cor_matrix)
plt.figure(figsize=(12, 10))
sns.pairplot(pd.DataFrame(normalized_features))
plt.suptitle('Pairplot of Features', y=1.02)
plt.show()

cov_matrix = np.cov(normalized_features.T)
eigenvalues, eigenvectors = np.linalg.eig(cov_matrix)

sorted_indices = np.argsort(eigenvalues)[::-1]
sorted_eigenvalues = eigenvalues[sorted_indices]
sorted_eigenvectors = eigenvectors[:, sorted_indices]

print("\nCovariance Matrix:")
print(cov_matrix)
print("\nEigenvalues:")
print(sorted_eigenvalues)
print("\nEigenvectors:")
print(sorted_eigenvectors)

pca = PCA(n_components=2)
pca_result = pca.fit_transform(normalized_features)

plt.figure(figsize=(10, 8))
plt.scatter(pca_result[:, 0], pca_result[:, 1], alpha=0.7, label='Data Points')
plt.title('PCA Result')

for i in range(sorted_eigenvectors.shape[0]):
    plt.quiver(0, 0, sorted_eigenvectors[i, 0], sorted_eigenvectors[i, 1], angles='xy', scale_units='xy', scale=1, color='r')

plt.xlim(-3, 3)
plt.ylim(-3, 3)
plt.xlabel('Principal Component 1')
plt.ylabel('Principal Component 2')
plt.grid()
plt.axhline(0, color='black', lw=0.5, ls='--')
plt.axvline(0, color='black', lw=0.5, ls='--')
plt.legend()
plt.show()


