// ===== 8004a4fc FUN_8004a4fc =====

void FUN_8004a4fc(float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_803c625d = (byte)((byte)((uint)-(int)param_1 >> 0x18) | (byte)((uint)param_1 >> 0x18)) >> 7;
  if (param_1 != (float *)0x0) {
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
    DAT_803c625e = (undefined1)iVar4;
    DAT_803c625f = (undefined1)iVar3;
    DAT_803c6260 = (undefined1)iVar2;
    DAT_803c6261 = (undefined1)iVar1;
  }
  return;
}
