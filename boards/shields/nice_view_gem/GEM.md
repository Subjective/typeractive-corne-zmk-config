# nice-view-gem (modified copy)

This folder is a copy of the `nice_view_gem` shield from
[nice-view-gem v0.3.0](https://github.com/M165437/nice-view-gem/tree/v0.3.0) by
Michael Schmidt-Voigt (MIT licence, see `LICENSE`). It is kept here instead of
being downloaded so it can be changed; it is not synced with the original.

## Changes from v0.3.0

- **Spin-down animation mode** for the peripheral (right) half. With
  `CONFIG_NICE_VIEW_GEM_ANIMATION_SPIN_DOWN=y` the crystal spins when the half
  starts (power on, reset, wake from deep sleep) or reconnects to the central
  half, slows down (LVGL ease-out) and stops on a fixed frame, instead of
  looping forever. Nothing is redrawn for the animation the rest of the time.
  Changed files: `Kconfig.defconfig`, `widgets/animation.c`,
  `widgets/animation.h`, `widgets/screen_peripheral.c`.

## Animation options

| Option | Default | What it does |
| --- | --- | --- |
| `CONFIG_NICE_VIEW_GEM_ANIMATION` | `y` | Animate the crystal on the right half. `n` shows a random still frame. |
| `CONFIG_NICE_VIEW_GEM_ANIMATION_MS` | `960` | Length of one loop in the original looping mode. Not used with spin-down. |
| `CONFIG_NICE_VIEW_GEM_ANIMATION_SPIN_DOWN` | `n` | Spin on start and reconnect, then hold still. |
| `CONFIG_NICE_VIEW_GEM_ANIMATION_SPIN_DOWN_MS` | `10000` | How long the spin-down lasts, in milliseconds. |
| `CONFIG_NICE_VIEW_GEM_ANIMATION_SPIN_DOWN_TURNS` | `6` | Full turns before the crystal stops. |
| `CONFIG_NICE_VIEW_GEM_ANIMATION_SPIN_DOWN_END_FRAME` | `0` | Frame (0 to 15) the crystal stops on. |

The other options (`CONFIG_NICE_VIEW_GEM_WPM_FIXED_RANGE`,
`CONFIG_NICE_VIEW_GEM_WPM_FIXED_RANGE_MAX`, `CONFIG_NICE_VIEW_WIDGET_INVERTED`)
are unchanged; see the original README.
