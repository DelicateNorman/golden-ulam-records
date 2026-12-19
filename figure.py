from pathlib import Path
import numpy as np
import matplotlib.pyplot as plt
from matplotlib.patches import Arc

p = Path("check_output.txt").read_text().split("largest mean\n")[1]
a = np.loadtxt(p.splitlines())
navy = "#16324a"
green = "#006e68"
orange = "#be5726"
plt.rcParams.update(
    {
        "font.family": "DejaVu Sans",
        "axes.spines.top": False,
        "axes.spines.right": False,
        "font.size": 10,
        "axes.labelcolor": navy,
        "text.color": navy,
        "xtick.color": navy,
        "ytick.color": navy,
    }
)
fig, (ax, bx) = plt.subplots(
    1, 2, figsize=(10.4, 4.3), gridspec_kw={"width_ratios": [1, 1.25]}
)
phi = (1 + np.sqrt(5)) / 2
s = -0.10
for j in (-1, 0, 1):
    ax.add_patch(Arc((j + 0.5, 0), 0.99, 0.88, theta1=0, theta2=180, color=green, lw=2))
for j in (-1, 0):
    ax.add_patch(
        Arc(
            (s + (j + 0.5) * phi, 0),
            phi,
            1.24,
            theta1=180,
            theta2=360,
            color=navy,
            lw=2,
        )
    )
ax.axhline(0, color="#8fa1ad", lw=1)
for x in [-1, 0, 1, 2]:
    ax.scatter(x, 0, color=green, s=25)
for x in [s - phi, s, s + phi]:
    ax.scatter(x, 0, color=navy, s=25)
ax.axvspan(s, 0, alpha=0.18, color=orange)
ax.text(0.45, 0.65, "Unit cells", ha="center", color=green, weight="bold")
ax.text(0.69, -0.85, "Cells of length φ", ha="center", color=navy, weight="bold")
ax.annotate(
    "Narrow gate",
    xy=(s / 2, 0.04),
    xytext=(-0.98, 0.97),
    arrowprops=dict(arrowstyle="->", color=orange),
    color=orange,
    weight="bold",
)
ax.set(xlim=(-1.26, 1.87), ylim=(-1.2, 1.22))
ax.axis("off")
ax.set_title("Two families of reflections", loc="left", weight="bold")
bx.fill_between(
    a[:, 0],
    a[:, 2],
    a[:, 4],
    color="#c4e6e0",
    alpha=0.9,
    label="10th to 90th percentiles",
)
bx.plot(a[:, 0], a[:, 3], "o-", ms=3.7, color=green, label="Upper median")
bx.plot(a[:, 0], a[:, -1], lw=1.3, ls="--", color=orange, label="Mean")
bx.legend(frameon=False, fontsize=9, loc="upper left")
bx.set(
    xlim=(0, 20),
    ylim=(0, 36),
    xticks=np.arange(0, 21, 4),
    xlabel=r"Number of periods, $\log_2 N$",
    ylabel="Peak absolute cell index",
)
bx.grid(alpha=0.14)
bx.set_title("1,024 certified finite itineraries", loc="left", weight="bold")
fig.subplots_adjust(left=0.04, right=0.975, bottom=0.18, top=0.87, wspace=0.23)
fig.savefig("gates.png", dpi=200)
