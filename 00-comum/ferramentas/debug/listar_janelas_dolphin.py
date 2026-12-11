"""Enumera todas as janelas (top-level e filhas) do Dolphin."""
import win32gui
import win32process

PID = 43600


def main():
    def cb(h, _):
        _, pid = win32process.GetWindowThreadProcessId(h)
        if pid == PID:
            cls = win32gui.GetClassName(h)
            t = win32gui.GetWindowText(h)
            vis = win32gui.IsWindowVisible(h)
            print(f"0x{h:08X} vis={vis} class={cls!r} title={t!r}")
        return True

    win32gui.EnumWindows(cb, None)


if __name__ == "__main__":
    main()