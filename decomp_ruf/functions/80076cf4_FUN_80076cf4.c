// ===== 80076cf4 FUN_80076cf4 =====

void FUN_80076cf4(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  param_1[0xc] = 1;
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar2 = FUN_800a3168(*puVar1,0x36);
  param_1[0xd] = uVar2;
  puVar1 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar1,0x36,0);
  uVar2 = countLeadingZeros(DAT_80571100 + -1);
  param_1[0xb] = uVar2 >> 5;
  (**(code **)(*param_1 + 0x1c))(param_1);
  return;
}
