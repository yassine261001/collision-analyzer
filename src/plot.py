import matplotlib.pyplot as plt
import pandas as pd
import numpy as np

df = pd.read_csv("masses.csv")

# Special parent particles for detection
knownParticles = [
    ("ρ/ω and φ", 0.6, 1.2),
    ("J/ψ and ψ(2S)", 2.8, 4.0),
    ("Y", 8.5, 11.0),
    ("Z boson", 70, 110),
]

bins = np.geomspace(0.25, 300, 300).tolist()

plt.figure(figsize=(11, 6))
plt.hist(df["mass"], bins=bins)
plt.xscale("log")
plt.yscale("log")
plt.xticks([0.5, 1, 3, 10, 30, 91, 300], ["0.5", "1", "3", "10", "30", "91", "300"])
plt.xlabel("Mass (GeV)")
plt.ylabel("Events")
plt.title("100,000 muon pairs from CMS Open Data")
plt.savefig("images/overview.png", dpi=200)
plt.show()

fig, axes = plt.subplots(2, 2, figsize=(11, 7))

for ax, (name, low, high) in zip(axes.flat, knownParticles):
    ax.hist(df["mass"], bins=60, range=(low, high))
    ax.set_title(name)
    ax.set_xlabel("Invariant mass in GeV")
    ax.set_ylabel("Events")

fig.tight_layout()
fig.savefig("images/peaks.png", dpi=200)

plt.show()


