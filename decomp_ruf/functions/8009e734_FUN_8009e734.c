// ===== 8009e734 FUN_8009e734 =====

void FUN_8009e734(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint local_28;
  undefined4 auStack_24 [2];
  
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                    (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                     ((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff));
  uVar7 = uVar1 & 0xffff;
  iVar6 = 0;
  for (uVar5 = 0; uVar5 < uVar7; uVar5 = uVar5 + 1) {
    uVar3 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) +
                         (uVar1 & 0x7fff) * 2 & 0xffff) + (uVar5 & 0x7fff) * 2 & 0xffff));
    FUN_8009db3c(param_1,auStack_24,&local_28,uVar3 & 0xffff,0);
    uVar2 = FUN_8009c430(param_1,local_28);
    if ((char)uVar2 == '\0') goto LAB_8009e810;
    iVar6 = iVar6 + local_28;
  }
LAB_8009e830:
  if (*(int *)(param_1 + 0x58) == 4) {
    uVar3 = 0;
    uVar5 = 0;
    uVar1 = FUN_8009c3ac(*(int *)(param_1 + 0xc),iVar6 + -1);
    for (uVar4 = 0; uVar4 < uVar7; uVar4 = uVar4 + 1) {
      local_28 = 0;
      FUN_8009c4e4(param_1,&local_28);
      if (((local_28 != 0) && (uVar5 <= uVar1)) && (uVar1 < uVar5 + local_28)) {
        uVar3 = (uVar7 - uVar4) - 1;
      }
      uVar5 = uVar5 + local_28;
    }
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      (*(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       ((((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff) +
                        (uVar3 & 0x7fff) * 2 & 0xffff));
    *(uint *)(param_1 + 0x24) = uVar1 & 0xffff;
  }
  return;
LAB_8009e810:
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    FUN_8009c4e4(param_1,&local_28);
  }
  goto LAB_8009e830;
}
