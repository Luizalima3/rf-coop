// ===== 8009eec8 FUN_8009eec8 =====

undefined4 FUN_8009eec8(int *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  if ((param_1[7] & 4U) == 0) {
    uVar2 = 0;
    if (((param_1[7] & 2U) != 0) && (bVar1 = FUN_8009c30c(*param_1,param_1[3]), bVar1 != 0)) {
      FUN_8009c354(*param_1,param_1[3]);
      param_1[3] = 0;
      uVar2 = 1;
      param_1[7] = param_1[7] & 0xfffffffdU | 5;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
