// ===== 800abc3c FUN_800abc3c =====

undefined4 FUN_800abc3c(int param_1)

{
  bool bVar2;
  undefined4 uVar1;
  
  bVar2 = FUN_800ac2c4(param_1);
  if (bVar2) {
    if (*(float *)(param_1 + 0x54) < FLOAT_80572bcc) {
      uVar1 = 1;
    }
    else {
      FUN_800abca8(param_1);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 1;
    *(float *)(param_1 + 0x54) = FLOAT_80572bc0;
  }
  return uVar1;
}
