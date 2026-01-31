import pandas as pd
import numpy as np
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn.datasets import load_iris

# Load the Iris dataset
iris = load_iris()
df = pd.DataFrame(data=iris.data, columns=iris.feature_names)
df['species'] = pd.Categorical.from_codes(iris.target, iris.target_names)

# Display the first few rows of the dataset
print(df.head())

# Task 1: Calculate the probability of randomly selecting a flower from each species
species_counts = df['species'].value_counts()
total_flowers = len(df)
species_probabilities = species_counts / total_flowers

print("\nProbabilities of selecting a flower from each species:")
print(species_probabilities)

# Task 2: Find the distribution of petal and sepal lengths for each species
# Plotting distributions
plt.figure(figsize=(12, 6))

# Petal Length Distribution
plt.subplot(1, 2, 1)
sns.histplot(data=df, x='petal length (cm)', hue='species', kde=True, bins=15)
plt.title('Distribution of Petal Length by Species')
plt.xlabel('Petal Length (cm)')
plt.ylabel('Frequency')

# Sepal Length Distribution
plt.subplot(1, 2, 2)
sns.histplot(data=df, x='sepal length (cm)', hue='species', kde=True, bins=15)
plt.title('Distribution of Sepal Length by Species')
plt.xlabel('Sepal Length (cm)')
plt.ylabel('Frequency')

plt.tight_layout()
plt.show()

# Task 3: Use conditional probability to determine the likelihood of a flower being a particular species
# given specific petal and sepal dimensions
def conditional_probability(sepal_length, sepal_width, petal_length, petal_width):
    # Calculate the likelihood of each species given the dimensions
    likelihoods = {}
    for species in df['species'].unique():
        species_data = df[df['species'] == species]
        prob = (
            ((species_data['sepal length (cm)'] == sepal_length).sum() / len(species_data)) *
            ((species_data['sepal width (cm)'] == sepal_width).sum() / len(species_data)) *
            ((species_data['petal length (cm)'] == petal_length).sum() / len(species_data)) *
            ((species_data['petal width (cm)'] == petal_width).sum() / len(species_data))
        )
        likelihoods[species] = prob * (species_counts[species] / total_flowers)  # Prior probability

    # Normalize the probabilities
    total_likelihood = sum(likelihoods.values())
    for species in likelihoods:
        likelihoods[species] /= total_likelihood

    return likelihoods

# Example: Calculate the conditional probability for a flower with specific dimensions
sepal_length = 5.0
sepal_width = 3.5
petal_length = 1.5
petal_width = 0.2

likelihoods = conditional_probability(sepal_length, sepal_width, petal_length, petal_width)
print("\nConditional probabilities for the given dimensions:")
print(likelihoods)

# Task 4: Plot histograms for the distributions of petal length and sepal width and analyze the skewness
plt.figure(figsize=(12, 6))

# Petal Length Histogram
plt.subplot(1, 2, 1)
sns.histplot(df['petal length (cm)'], kde=True, bins=15)
plt.title('Histogram of Petal Length')
plt.xlabel('Petal Length (cm)')
plt.ylabel('Frequency')

# Sepal Width Histogram
plt.subplot(1, 2, 2)
sns.histplot(df['sepal width (cm)'], kde=True, bins=15)
plt.title('Histogram of Sepal Width')
plt.xlabel('Sepal Width (cm)')
plt.ylabel('Frequency')

plt.tight_layout()
plt.show()

# Analyze skewness
petal_length_skewness = df['petal length (cm)'].skew()
sepal_width_skewness = df['sepal width (cm)'].skew()

print(f"\nSkewness of Petal Length: {petal_length_skewness}")
print(f"Skewness of Sepal Width: {sepal_width_skewness}")