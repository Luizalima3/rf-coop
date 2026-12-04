// ===== 8018d58c FUN_8018d58c =====

undefined4 FUN_8018d58c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_9c;
  undefined4 local_98 [38];
  
  puVar4 = &uStack_9c;
  puVar3 = (undefined4 *)0x8033ab0c;
  iVar5 = 0x12;
  do {
    puVar1 = puVar3 + 1;
    puVar3 = puVar3 + 2;
    uVar2 = *puVar3;
    puVar4[1] = *puVar1;
    puVar4 = puVar4 + 2;
    *puVar4 = uVar2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = param_3 + param_2 * 3;
  if ((iVar5 < 0) || (0x23 < iVar5)) {
    iVar5 = 0;
  }
  return local_98[iVar5];
}
