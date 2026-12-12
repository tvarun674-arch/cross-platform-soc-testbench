class DictBus:
    def __init__(self): self.reg={}
    def write(self,a,v): self.reg[a]=v&0xffffffff
    def read(self,a): return self.reg.get(a,0)
class ByteBus:
    def __init__(self): self.mem=bytearray(256)
    def write(self,a,v): self.mem[a:a+4]=(v&0xffffffff).to_bytes(4,"little")
    def read(self,a): return int.from_bytes(self.mem[a:a+4],"little")
def regression(bus):
    for a in range(0,256,4):
        assert bus.read(a)==0
        bus.write(a,a^0xdeadbeef)
    for a in range(0,256,4): assert bus.read(a)==a^0xdeadbeef
