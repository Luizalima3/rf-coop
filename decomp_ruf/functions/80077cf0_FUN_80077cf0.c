// ===== 80077cf0 FUN_80077cf0 =====

undefined4 FUN_80077cf0(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_80488d80;
  iVar1 = 0;
  iVar3 = 0x1e;
  do {
    if (*(int *)(puVar2 + 4) == 0) {
      (&DAT_80488d88)[iVar1 * 7] = param_3;
      FUN_801a65e8((uint *)(&DAT_80488d80 + iVar1 * 0x1c),param_1,param_2);
      return 1;
    }
    puVar2 = puVar2 + 0x1c;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_3 == 0) {
    puVar2 = &DAT_80488d80;
    iVar1 = 0;
    iVar3 = 0x1e;
    do {
      if ((*(int *)(puVar2 + 4) != 0) && (*(int *)(puVar2 + 8) == 0)) {
        FUN_801a6424((undefined4 *)(&DAT_80488d80 + iVar1 * 0x1c));
        (&DAT_80488d88)[iVar1 * 7] = 0;
        FUN_801a65e8((uint *)(&DAT_80488d80 + iVar1 * 0x1c),param_1,param_2);
        return 1;
      }
      puVar2 = puVar2 + 0x1c;
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}
