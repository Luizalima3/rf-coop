// ===== 80189e58 FUN_80189e58 =====

void FUN_80189e58(int param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = param_1 + 8;
  uVar3 = 0;
  iVar2 = 0;
  iVar5 = 0;
  iVar6 = param_1;
  do {
    if (uVar3 < 0x17) {
                    /* WARNING: Could not recover jumptable at 0x80189ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_8036f688 + iVar2))();
      return;
    }
    (**(code **)(**(int **)(iVar6 + 0x3fc) + 0x48))();
    (**(code **)(**(int **)(iVar6 + 0x3fc) + 0x1c))(*(int **)(iVar6 + 0x3fc),&DAT_804890c8);
    puVar1 = FUN_8018aea4();
    *(undefined4 *)(*(int *)(iVar6 + 0x3fc) + 0x88) = *(undefined4 *)(puVar1 + iVar5);
    *(undefined4 *)(*(int *)(iVar6 + 0x3fc) + 0x90) = *(undefined4 *)(puVar1 + iVar5 + 0x18);
    FUN_8018a21c(param_1,*(int *)(iVar6 + 0x3fc),iVar4,*(undefined4 *)(iVar6 + 0x3a0));
    *(uint *)(*(int *)(iVar6 + 0x3fc) + 0x80) =
         *(uint *)(*(int *)(iVar6 + 0x3fc) + 0x80) | 0x40000000;
    (**(code **)(**(int **)(iVar6 + 0x3fc) + 0x4c))(*(int **)(iVar6 + 0x3fc),1);
    uVar3 = uVar3 + 1;
    iVar5 = iVar5 + 0x24;
    iVar4 = iVar4 + 0x28;
    iVar2 = iVar2 + 4;
    iVar6 = iVar6 + 4;
  } while (uVar3 < 0x17);
  FUN_8018a78c();
  return;
}
