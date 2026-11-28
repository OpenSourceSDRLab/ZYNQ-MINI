from pynq import Overlay
overlay=Overlay('./design_1.bit')
overlay?
led = overlay.axi_gpio_1
key = overlay.axi_gpio_0
input1=1
input2=1
print("gpio in out test")
while 1:
    input2=input1
    input1 =key.read(0x00)
    if input1 !=input2:
        print("input change!")
    led.write(0x00,input2+2*input2+4*input2+8*input2)