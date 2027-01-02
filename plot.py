import matplotlib.pyplot as plt
import pandas as pd

df = pd.read_csv("data.csv")

fig, ax = plt.subplots(figsize=(10, 6))
ax.stairs(df["count"], range(121), fill=True, color="steelblue", alpha=0.4)
ax.stairs(df["count"], range(121), color="steelblue", linewidth=1.5)

ax.set_yscale("log")

ax.set_xlim(0, 120)
ax.set_ylim(1, 30000)

ax.set_xlabel("Invariant mass (GeV)")
ax.set_ylabel("Events per 1 GeV")

ax.set_title("Muon pairs in CMS Open Data (2011)")

ax.text(3.5, 11000, "J/ψ", ha="center")
ax.text(9.5, 8000, "Y", ha="center")
ax.text(91.5, 1100, "Z", ha="center")

plt.show()

# known particles list, with a detector to find nearest known particle
# detect peaks
