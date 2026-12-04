// ===== 800f3794 FUN_800f3794 =====

int FUN_800f3794(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x142);
  iVar2 = -1;
  if ((cVar1 == '\x01') || (cVar1 == '\x03')) {
    iVar2 = 0x400;
  }
  else if (cVar1 == '\x02') {
    iVar2 = 0x404;
  }
  else if (cVar1 == '\x04') {
    iVar2 = 1000;
  }
  else if (cVar1 == '\v') {
    iVar2 = 0x3ec;
  }
  else if (cVar1 == '\a') {
    if ((*(ushort *)(param_1 + 0x140) & 1) == 0) {
      iVar2 = 0x3f0;
    }
    else {
      iVar2 = 0x3f4;
    }
  }
  else if (cVar1 == '\n') {
    iVar2 = 0x3fc;
  }
  else if (cVar1 == '\x06') {
    iVar2 = 0x408;
  }
  else if (cVar1 == '\x05') {
    iVar2 = 0x40c;
  }
  else if (cVar1 == '\f') {
    iVar2 = 0x433;
  }
  else if ((cVar1 == '\b') || (cVar1 == '\t')) {
    iVar2 = 0x3f8;
  }
  if (iVar2 != -1) {
    if (param_3 == 0) {
      iVar2 = iVar2 + 2;
    }
    if (param_2 == 0) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
