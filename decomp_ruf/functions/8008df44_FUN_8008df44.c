// ===== 8008df44 FUN_8008df44 =====

int FUN_8008df44(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  
  iVar3 = -1;
  dVar4 = FUN_80040a00();
  fVar1 = (float)((double)FLOAT_80572990 * dVar4);
  if ((DAT_80492c58 & 4) == 0) {
    if ((DAT_80492c58 & 8) == 0) {
      if ((DAT_80492c58 & 0x10) == 0) {
        if ((DAT_80492c58 & 0x20) != 0) {
          uVar2 = FUN_80040b64();
          iVar3 = uVar2 % 9 + 5;
        }
      }
      else if (fVar1 < FLOAT_80572998) {
        iVar3 = 0x11;
      }
    }
    else if (fVar1 < FLOAT_80572998) {
      iVar3 = 0x10;
    }
  }
  else if (fVar1 < FLOAT_80572994) {
    iVar3 = 3;
  }
  return iVar3;
}
