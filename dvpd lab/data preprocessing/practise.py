# def __normalize(self , data ) :
# # Save the Real shape of the Given Data
# shape = data.shape
# # Smoothing the Given Data Valuesto 1 dimension
# data = np.reshape( data , (-1 , ) )
# # Find MinValue and MaxValue
# MaxValue = np.max( data )
# MinValue = np.min( data )
# # Normalized values are store in a newly created array
# normalized_values = list()
# # Iterate through every value in data
# for AttributeValue in the given data:
# # Normalize
# AttributeValue_normalized = (AttributeValue – MinValue ) / ( MaxValue –
# MinValue )
# # Append it in the array
# normalized_values.append( AttributeValue_normalized )
# # Convert to numpy array
# n_array = np.array( normalized_values )
# # Reshape the array to its Real shape and return it.
# return np.reshape( n_array , shape )