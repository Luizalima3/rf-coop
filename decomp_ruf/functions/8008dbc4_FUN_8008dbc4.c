// ===== 8008dbc4 FUN_8008dbc4 =====

int FUN_8008dbc4(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  
  iVar1 = -1;
  if (param_1 == 2) {
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_3 + (param_2 & 0xff) * 4 + 0x48;
    }
  }
  else if (param_1 < 2) {
    if ((param_1 != 0) && (-1 < param_1)) {
      if (param_3 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = param_3 + (param_2 & 0xff) * 4;
      }
    }
  }
  else if (param_1 < 4) {
    uVar2 = FUN_80081034();
    if (((uVar2 & 0xff) == 3) && (puVar3 = FUN_8007d150(DAT_805706e8), *(int *)(puVar3 + 4) == 0)) {
      if ((param_2 == 0x10) || (param_2 == 0x11)) {
        iVar1 = param_2 + 0x95;
      }
      else {
        iVar1 = param_2 + 0xa7;
      }
    }
    else {
      iVar1 = param_2 + 0x95;
    }
  }
  return iVar1;
}
