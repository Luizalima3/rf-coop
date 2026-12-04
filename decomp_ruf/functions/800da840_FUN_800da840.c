// ===== 800da840 FUN_800da840 =====

void FUN_800da840(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_8046adec;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    puVar3 = puVar2;
  } while ((((DAT_805706e8 != piVar1[0x1f]) ||
            ((int)(piVar1[0x1d] << 1 | (uint)piVar1[0x1d] >> 0x1f) < 0)) || (piVar1[0x3e] == 2)) ||
          (param_2 != piVar1[0x3d]));
                    /* WARNING: Could not recover jumptable at 0x800da8a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,3);
  return;
}
