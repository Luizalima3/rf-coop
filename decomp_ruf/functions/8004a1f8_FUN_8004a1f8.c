// ===== 8004a1f8 FUN_8004a1f8 =====

void FUN_8004a1f8(float *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_803c6254 = 0;
  if ((param_1 != (float *)0x0) || (param_2 != (float *)0x0)) {
    DAT_803c6254 = 1;
  }
  if (param_1 == (float *)0x0) {
    DAT_803c6255 = 0x40;
    DAT_803c6256 = 0x40;
    DAT_803c6257 = 0x40;
    DAT_803c6258 = 0x40;
  }
  else {
    iVar4 = (int)(FLOAT_80572190 * *param_1);
    iVar3 = (int)(FLOAT_80572190 * param_1[1]);
    iVar2 = (int)(FLOAT_80572190 * param_1[2]);
    iVar1 = (int)(FLOAT_80572190 * param_1[3]);
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    if (iVar1 < 0x100) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 0xff;
    }
    DAT_803c6255 = (undefined1)iVar4;
    DAT_803c6256 = (undefined1)iVar3;
    DAT_803c6257 = (undefined1)iVar2;
    DAT_803c6258 = (undefined1)iVar1;
  }
  if (param_2 == (float *)0x0) {
    DAT_803c6259 = 0;
    DAT_803c625a = 0;
    DAT_803c625b = 0;
    DAT_803c625c = 0;
  }
  else {
    iVar4 = (int)(FLOAT_80572190 * *param_2);
    iVar3 = (int)(FLOAT_80572190 * param_2[1]);
    iVar2 = (int)(FLOAT_80572190 * param_2[2]);
    if (iVar4 < 0x100) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 0xff;
    }
    if (iVar3 < 0x100) {
      if (iVar3 < 0) {
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0xff;
    }
    if (iVar2 < 0x100) {
      if (iVar2 < 0) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0xff;
    }
    DAT_803c6259 = (undefined1)iVar4;
    DAT_803c625a = (undefined1)iVar3;
    DAT_803c625b = (undefined1)iVar2;
  }
  return;
}
