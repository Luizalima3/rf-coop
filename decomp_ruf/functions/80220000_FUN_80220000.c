// ===== 80220000 FUN_80220000 =====

undefined4 FUN_80220000(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_8c;
  undefined4 local_88 [34];
  
  puVar4 = &uStack_8c;
  puVar3 = (undefined4 *)0x8033c87c;
  iVar5 = 0x10;
  do {
    puVar1 = puVar3 + 1;
    puVar3 = puVar3 + 2;
    uVar2 = *puVar3;
    puVar4[1] = *puVar1;
    puVar4 = puVar4 + 2;
    *puVar4 = uVar2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return local_88[param_1];
}
