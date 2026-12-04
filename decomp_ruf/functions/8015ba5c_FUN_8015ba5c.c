// ===== 8015ba5c FUN_8015ba5c =====

void FUN_8015ba5c(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  puVar3 = param_1;
  do {
    FUN_8015aacc(puVar3);
    fVar1 = FLOAT_80574960;
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 9;
  } while (iVar2 < 10);
  param_1[0x5a] = 0;
  param_1[0x5e] = 0;
  param_1[0x5b] = 0xffffffff;
  param_1[0x5c] = 0;
  param_1[0x5d] = fVar1;
  return;
}
