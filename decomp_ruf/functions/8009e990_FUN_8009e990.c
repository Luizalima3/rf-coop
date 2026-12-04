// ===== 8009e990 FUN_8009e990 =====

undefined4 FUN_8009e990(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint local_18;
  undefined4 local_14;
  
  uVar4 = 0;
  iVar3 = param_2;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    uVar1 = (*(code *)**(undefined4 **)(param_1 + 0xc))
                      ((iVar3 * 2 & 0xfffeU) +
                       *(int *)(*(int *)(param_1 + 0x10) + 0x10) +
                       (((*(uint *)(param_1 + 0x24) & 0xffff) + 2 & 0xffff) + 2 & 0xffff));
    FUN_8009db3c(param_1,&local_14,&local_18,uVar1 & 0xffff,0);
    uVar2 = FUN_8009c430(param_1,local_18);
    if ((char)uVar2 == '\0') break;
    uVar2 = FUN_8009c430(param_1,local_14);
  } while ((char)uVar2 != '\0');
  if (*(int *)(param_1 + 0x58) == 4) {
    uVar2 = FUN_8009c430(param_1,param_2);
    if ((char)uVar2 != '\0') {
      uVar4 = 1;
    }
  }
  return uVar4;
}
