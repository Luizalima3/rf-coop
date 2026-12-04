// ===== 80159b14 FUN_80159b14 =====

void FUN_80159b14(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(param_1 + 0x6ac);
  puVar3 = (undefined4 *)(param_1 + 0x9c);
  iVar2 = 0;
  do {
    FUN_80159058(puVar4);
    FUN_8015ba5c(puVar3);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x5f;
    puVar4 = puVar4 + 0xf;
  } while (iVar2 < 4);
  puVar3 = (undefined4 *)(param_1 + 0xc);
  iVar2 = 0;
  do {
    FUN_8015a7cc(puVar3);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 9;
  } while (iVar2 < 4);
  FUN_8000443c(param_1 + 0x7bc,0,0x80);
  FUN_8000443c(param_1 + 0x83c,0,0x40);
  FUN_802de7dc((undefined4 *)(param_1 + 0x6a0),0x1c);
  fVar1 = FLOAT_80574960;
  *(undefined4 *)(param_1 + 0x79c) = 0;
  *(undefined4 *)(param_1 + 0x7a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7a4) = 0xffffffff;
  *(float *)(param_1 + 0x7b4) = fVar1;
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  *(undefined4 *)(param_1 + 0x87c) = 0;
  FUN_8015b9e4(param_1);
  return;
}
