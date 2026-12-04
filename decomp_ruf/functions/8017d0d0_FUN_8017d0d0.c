// ===== 8017d0d0 FUN_8017d0d0 =====

void FUN_8017d0d0(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_8007b0f4((undefined4 *)(param_1 + 0x70),param_2,(undefined4 *)0x0);
  if (puVar2 == (undefined4 *)0x0) {
    *(uint *)(param_2 + 0xac) = *(uint *)(param_2 + 0xac) & 0xbfffffff;
    FUN_8007b03c((int *)(param_1 + 0x70),param_2);
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
    if (*(uint *)(param_2 + 0x8c) < 0x1e) {
      iVar3 = param_1 + 0x10000 + *(uint *)(param_2 + 0x8c) * 0x14;
      *(short *)(iVar3 + 0x36a) = *(short *)(iVar3 + 0x36a) + -1;
    }
    iVar3 = (*(uint *)(param_2 + 0x74) & 0xff) + DAT_805706e8 * 4;
    bVar1 = (&DAT_80492800)[iVar3 + 0x39c];
    if (bVar1 < 2) {
      (&DAT_80492800)[iVar3 + 0x39c] = 0;
    }
    else {
      (&DAT_80492800)[iVar3 + 0x39c] = bVar1 - 1;
    }
  }
  return;
}
