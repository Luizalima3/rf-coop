// ===== 80096ce0 FUN_80096ce0 =====

int FUN_80096ce0(uint param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar1 = FUN_800a7488();
  if (((iVar1 == 0x14) && (param_1 == 0xc)) && (param_2 == 1)) {
    iVar3 = 0x16;
  }
  else if (((iVar1 == 0x16) && (param_1 == 0xc)) && (param_2 == 3)) {
    iVar3 = 0x15;
  }
  else if (((iVar1 == 0x26) && (param_1 == 0x15)) && (param_2 == 0)) {
    iVar3 = 0x25;
  }
  else {
    iVar1 = 0x51;
    pbVar2 = &DAT_803517a2;
    iVar4 = 0x29;
    do {
      if ((param_1 == *pbVar2) && (iVar3 = iVar1, param_2 == pbVar2[1])) {
        return iVar1;
      }
      if ((param_1 == pbVar2[-2]) && (iVar3 = iVar1 + -1, param_2 == pbVar2[-1])) {
        return iVar1 + -1;
      }
      pbVar2 = pbVar2 + -4;
      iVar1 = iVar1 + -2;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return iVar3;
}
