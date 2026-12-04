// ===== 800d29d4 FUN_800d29d4 =====

undefined4 FUN_800d29d4(double param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  *(undefined4 *)(param_2 + 8) = *param_3;
  *(undefined4 *)(param_2 + 0xc) = uVar1;
  *(undefined4 *)(param_2 + 0x10) = uVar2;
  *(float *)(param_2 + 0x14) = (float)param_1;
  *(undefined4 *)(param_2 + 4) = 1;
  return 1;
}
