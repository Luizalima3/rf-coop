// ===== 800dbb20 FUN_800dbb20 =====

undefined4 * FUN_800dbb20(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_80255624((int)(param_1 + 3),FUN_800dbbb4,FUN_800dbbe4,0x1c,2);
  uVar1 = 0;
  iVar2 = 0;
  *param_1 = FLOAT_80573a10;
  do {
    FUN_8007ae84((undefined4 *)((int)param_1 + iVar2 + 0xc));
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 0x1c;
  } while (uVar1 < 2);
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}
