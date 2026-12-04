// ===== 8009b174 FUN_8009b174 =====

undefined4 FUN_8009b174(int param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  uint local_18;
  uint auStack_14 [2];
  
  uVar3 = 0;
  FUN_8009ace8(auStack_14,&local_18,0,0x4c,*(uint *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
  iVar1 = FUN_8009c050(param_1,local_18);
  if ((iVar1 != 0) &&
     (cVar2 = (**(code **)(param_1 + 0x14))
                        (param_1 + 0x54,iVar1,0,local_18,*(undefined4 *)(param_1 + 0x48)),
     cVar2 != '\0')) {
    uVar3 = 1;
    *(int *)(param_1 + 0x58) = iVar1;
    *(int *)(param_1 + 0x5c) = iVar1;
    iVar1 = 0;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 5;
  }
  if (iVar1 != 0) {
    FUN_8009c068(param_1,iVar1);
  }
  return uVar3;
}
