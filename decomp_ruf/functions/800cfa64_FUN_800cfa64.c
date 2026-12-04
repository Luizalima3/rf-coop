// ===== 800cfa64 FUN_800cfa64 =====

undefined4 FUN_800cfa64(double param_1,double param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  *(undefined4 *)(param_3 + 8) = *param_4;
  *(undefined4 *)(param_3 + 0xc) = uVar1;
  *(undefined4 *)(param_3 + 0x10) = uVar2;
  *(float *)(param_3 + 0x14) = (float)param_1;
  *(float *)(param_3 + 0x18) = (float)param_2;
  *(undefined4 *)(param_3 + 4) = 1;
  return 1;
}
