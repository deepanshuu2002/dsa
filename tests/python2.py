import pandas as pd
import numpy as np
s = pd.Series(['1', 'Thank You', 'HELLO', np.nan, '1234', 'Import'])
print(s.str.lower())
