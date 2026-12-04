// ===== 80196a3c FUN_80196a3c =====

undefined4 FUN_80196a3c(int param_1,float *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  
  if ((((*param_2 <= *(float *)(param_1 + 0x3f0)) ||
       (*(float *)(param_1 + 0x3f0) + *(float *)(param_1 + 0x3fc) <= *param_2)) ||
      (param_2[1] <= *(float *)(param_1 + 0x3f4))) ||
     (*(float *)(param_1 + 0x3f4) + *(float *)(param_1 + 0x400) <= param_2[1])) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    *param_3 = 0x15;
  }
  return uVar1;
}
