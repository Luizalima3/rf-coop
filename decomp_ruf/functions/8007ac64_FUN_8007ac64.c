// ===== 8007ac64 FUN_8007ac64 =====

void FUN_8007ac64(undefined4 param_1,int param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    if (param_3 == (undefined1 *)0x0) {
      param_4 = 0x180;
      param_3 = &DAT_80489180;
    }
    uVar1 = (uint)(param_2 - (int)(param_3 + (param_4 + 0x1f >> 3 & 0x1ffffffc))) / 100;
    if (uVar1 < param_4) {
      param_3[uVar1 >> 3] = param_3[uVar1 >> 3] & ~(byte)(0x80 >> (uVar1 & 7));
    }
    else {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,param_2);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),param_2);
        }
      }
      else {
        FUN_80040e98(*piVar2,param_2);
      }
    }
  }
  return;
}
