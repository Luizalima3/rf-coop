// ===== 8017a090 FUN_8017a090 =====

undefined4 FUN_8017a090(undefined *param_1,int param_2,ushort *param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = -1;
  for (iVar6 = 0; iVar6 < param_2; iVar6 = iVar6 + 1) {
    puVar4 = (ushort *)(*(code *)param_1)(iVar6);
    if ((iVar5 < 0) && (0x2e7 < *puVar4)) {
      iVar5 = iVar6;
    }
    else {
      bVar2 = false;
      if ((*puVar4 == *param_3) && (*(char *)((int)puVar4 + 3) == *(char *)((int)param_3 + 3))) {
        bVar2 = true;
      }
      if (bVar2) {
        uVar3 = (uint)*(byte *)(puVar4 + 1) + (uint)*(byte *)(param_3 + 1);
        if (uVar3 < 100) {
          *(char *)(puVar4 + 1) = (char)uVar3;
          *(undefined1 *)(param_3 + 1) = 0;
          return 1;
        }
        *(byte *)(param_3 + 1) = *(byte *)(param_3 + 1) - ('c' - *(byte *)(puVar4 + 1));
        *(undefined1 *)(puVar4 + 1) = 99;
      }
    }
  }
  if (-1 < iVar5) {
    for (; iVar5 < param_2; iVar5 = iVar5 + 1) {
      puVar4 = (ushort *)(*(code *)param_1)(iVar5);
      if (0x2e7 < *puVar4) {
        *puVar4 = *param_3;
        *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)((int)param_3 + 3);
        *(undefined1 *)(puVar4 + 1) = 0;
        bVar1 = *(byte *)(param_3 + 1);
        if (bVar1 < 100) {
          *(byte *)(puVar4 + 1) = bVar1;
          *(undefined1 *)(param_3 + 1) = 0;
          return 1;
        }
        *(byte *)(param_3 + 1) = bVar1 + 0x9d;
        *(undefined1 *)(puVar4 + 1) = 99;
      }
    }
  }
  return 0;
}
