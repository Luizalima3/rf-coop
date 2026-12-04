// ===== 802cc510 FUN_802cc510 =====

undefined4 * FUN_802cc510(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_80348a1c;
  uVar1 = DAT_80348a18;
  *param_1 = &PTR_PTR_80399c58;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar1;
  param_1[0x11] = uVar2;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar2;
  FUN_8000443c((int)(param_1 + 0x14),0,1);
  FUN_80233740((float *)(param_1 + 1));
  return param_1;
}
