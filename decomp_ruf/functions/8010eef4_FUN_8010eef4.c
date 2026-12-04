// ===== 8010eef4 FUN_8010eef4 =====

int FUN_8010eef4(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ushort *puVar4;
  
  bVar1 = false;
  if ((0x286 < (int)param_2) && ((int)param_2 < 0x2e8)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = FUN_800ef65c(param_2,param_1);
    if (iVar2 == 0) {
      iVar2 = 0x186a6;
    }
    else {
      pcVar3 = FUN_8010ee94(param_1);
      if (pcVar3 == (char *)0x0) {
        iVar2 = -1;
      }
      else {
        puVar4 = FUN_8010ee38(param_2);
        if (puVar4 == (ushort *)0x0) {
          iVar2 = -1;
        }
        else {
          iVar2 = FUN_8010edb0((int)puVar4);
          if (iVar2 < 0) {
            iVar2 = -1;
          }
          else if (iVar2 < 6) {
            iVar2 = 0x186a4 - ((-(int)pcVar3[iVar2 + 1] | (int)pcVar3[iVar2 + 1]) >> 0x1f);
          }
          else {
            iVar2 = -1;
          }
        }
      }
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
