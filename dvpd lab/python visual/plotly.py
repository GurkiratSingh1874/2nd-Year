

#histogram
import plotly.express as px
import pandas as pd

df = pd.read_csv("/Iris.csv")

# Create a histogram
plot = px.histogram(df, x='SepalLengthCm', title="Iris dataset - Sepal Length Histogram")
plot.show()



#violin plot
import plotly.express as px
import pandas as pd

df = pd.read_csv("/Iris.csv")

Plot = px.violin(df, x="Species", y='SepalLengthCm', title="Iris dataset - Sepal Length Violin Plot")
Plot.show()



