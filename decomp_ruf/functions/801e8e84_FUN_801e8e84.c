// ===== 801e8e84 FUN_801e8e84 =====

undefined4 * FUN_801e8e84(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80576348;
  param_1[0x20] = FLOAT_80576348;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80079efc(param_1 + 0x25);
  fVar1 = FLOAT_80576348;
  param_1[0x45] = FLOAT_80576348;
  param_1[0x44] = fVar1;
  param_1[0x43] = fVar1;
  FUN_80079efc(param_1 + 0x4a);
  fVar1 = FLOAT_80576348;
  param_1[0x6a] = FLOAT_80576348;
  param_1[0x69] = fVar1;
  param_1[0x68] = fVar1;
  FUN_80255624((int)(param_1 + 0x6f),FUN_801e8e44,FUN_801e8bd8,0x94,3);
  return param_1;
}
