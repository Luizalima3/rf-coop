// ===== 801b1194 FUN_801b1194 =====

undefined4 FUN_801b1194(double param_1,int param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (DAT_805706e8 != 0x36) {
    return 0;
  }
  fVar1 = FLOAT_80575b84 / (float)((double)FLOAT_80575b88 * param_1);
  puVar2 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    iVar3 = puVar2[2];
    puVar2 = (undefined4 *)*puVar2;
  } while (*(int *)(iVar3 + 0x84) != 0xd6d9);
  if (param_2 == 0) {
    *(uint *)(iVar3 + 0x80) = *(uint *)(iVar3 + 0x80) | 0x4000000;
    *(float *)(iVar3 + 0x9c) = ABS(fVar1);
  }
  else {
    *(uint *)(iVar3 + 0x80) = *(uint *)(iVar3 + 0x80) | 0x4000000;
    *(float *)(iVar3 + 0x9c) = -ABS(fVar1);
  }
  return 1;
}
