import pandas as pd
from pathlib import Path

root_dir = Path("/home/sufin/Desktop/opengl_exec")
data_dir = root_dir.joinpath("res").joinpath("data")

print(f"[INFO] {data_dir}")

df = pd.read_csv(
    data_dir.joinpath("vertexdata.txt"),
    sep=','
)

df.to_csv(
    'output.txt',
    sep=' ',
    index=False
)