// ===== 800cc9a4 FUN_800cc9a4 =====

void FUN_800cc9a4(int param_1)

{
  double dVar1;
  
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0xc);
  dVar1 = (double)FLOAT_80572f78;
  *(float *)(param_1 + 0x1c) =
       *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x44);
  FUN_800cd050(dVar1,param_1);
  return;
}
