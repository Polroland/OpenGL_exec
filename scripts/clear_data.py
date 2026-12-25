import pandas as pd
from pathlib import Path

root_dir = Path("/home/sufin/Desktop/opengl_exec")
data_dir = root_dir.joinpath("res").joinpath("data")

print(f"[INFO] {data_dir}")

df = pd.read_csv(
    'data.txt', 
    sep=r',\s*', 
    engine='python', 
    header=None
)


df.to_csv(
    'out.csv', 
    sep=' ', 
    index=False, 
    header=False
)