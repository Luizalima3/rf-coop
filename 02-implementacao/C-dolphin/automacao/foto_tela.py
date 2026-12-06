import time
import ctypes
from PIL import ImageGrab

user32 = ctypes.windll.user32
user32.SetProcessDPIAware()
img = ImageGrab.grab(all_screens=True)
img = img.resize((img.size[0] // 2, img.size[1] // 2))
img.save(r"C:\Users\JAN\rf coop\02-implementacao\C-dolphin\automacao\tela_toda.png")
print("tela_toda.png salvo", img.size)
