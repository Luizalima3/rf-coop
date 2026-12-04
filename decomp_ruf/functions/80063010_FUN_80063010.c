// ===== 80063010 FUN_80063010 =====

uint FUN_80063010(int *param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  uint uVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_28 = *param_3;
  local_24 = param_3[1];
  local_20 = param_3[2];
  local_14 = pfVar1[2];
  uVar2 = FUN_8008c458(&DAT_8046d8c8,param_2,&local_1c,&local_28,param_1[0x2f],
                       (uint)*(ushort *)(param_1 + 0x1d));
  return (-uVar2 | uVar2) >> 0x1f;
}
