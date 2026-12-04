// ===== 80210178 FUN_80210178 =====

undefined4 * FUN_80210178(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_800f2a1c(param_1);
  *param_1 = &DAT_803785d0;
  FUN_80051438(param_1 + 0x95);
  FUN_80161490(param_1 + 0xa7);
  fVar1 = FLOAT_80576880;
  param_1[0x107] = FLOAT_80576880;
  param_1[0x106] = fVar1;
  param_1[0x105] = fVar1;
  param_1[0x10a] = fVar1;
  param_1[0x109] = fVar1;
  param_1[0x108] = fVar1;
  param_1[0x10d] = fVar1;
  param_1[0x10c] = fVar1;
  param_1[0x10b] = fVar1;
  param_1[0x112] = fVar1;
  param_1[0x111] = fVar1;
  param_1[0x110] = fVar1;
  param_1[0x115] = fVar1;
  param_1[0x114] = fVar1;
  param_1[0x113] = fVar1;
  param_1[0x118] = fVar1;
  param_1[0x117] = fVar1;
  param_1[0x116] = fVar1;
  FUN_80255624((int)(param_1 + 0x122),FUN_802113a8,FUN_80210294,0xf8,0xc);
  FUN_80210efc(param_1 + 0x40a);
  fVar1 = FLOAT_80576880;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x485] = fVar1;
  FUN_802110a4((int)(param_1 + 0x40a),param_1 + 0xa7);
  puVar3 = param_1 + 0x122;
  iVar2 = 0;
  do {
    FUN_802114a8((int)puVar3,param_1 + 0xa7);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x3e;
  } while (iVar2 < 0xc);
  param_1[0x120] = 0xffffffff;
  return param_1;
}
