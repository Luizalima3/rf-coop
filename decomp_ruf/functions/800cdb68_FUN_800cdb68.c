// ===== 800cdb68 FUN_800cdb68 =====

undefined4 * FUN_800cdb68(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_8006f1b4(param_1);
  fVar2 = FLOAT_8057302c;
  fVar1 = FLOAT_80573028;
  *param_1 = &DAT_803557d0;
  param_1[0x39] = fVar1;
  param_1[0x3b] = fVar1;
  param_1[0x3a] = fVar2;
  param_1[0x3c] = 0;
  return param_1;
}
