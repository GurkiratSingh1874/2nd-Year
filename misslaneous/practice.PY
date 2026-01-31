import pandas as pd
from plotnine import *

# Create a sample dataframe
df = pd.DataFrame({
    'x': [1, 2, 3, 4, 5],
    'y': [10, 12, 8, 15, 11],
    'category': ['A', 'B', 'A', 'B', 'A']
})

# Create a scatterplot
p = (ggplot(df, aes(x='x', y='y', color='category')) 
     + geom_point() 
     + theme_classic())

# Display the plot
p.show()