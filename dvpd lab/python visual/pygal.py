


#scatter plot
import pandas as pd
import seaborn as sns
import pygal
from pygal.style import LightColorizedStyle

penguins = sns.load_dataset('penguins')

penguins.to_csv('penguins.csv', index=False)

penguins = pd.read_csv('penguins.csv')

scatter_chart = pygal.XY(style=LightColorizedStyle, x_title='Flipper Length (mm)', y_title='Body Mass (g)')

for species in penguins['species'].unique():
    species_data = penguins[penguins['species'] == species]
    data_points = [(row['flipper_length_mm'], row['body_mass_g']) for _, row in species_data.iterrows()]
    scatter_chart.add(species, data_points)

scatter_chart.render_to_file('scatter_plot.svg')



