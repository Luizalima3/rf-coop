// ===== 8012da98 FUN_8012da98 =====

void FUN_8012da98(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + 0xe);
  iVar2 = 0;
  do {
    uVar1 = FUN_801894d8(param_1,iVar2);
    FUN_8012ee24(puVar3,iVar2 + param_2 * 10,uVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 5;
  } while (iVar2 < 10);
  return;
}
