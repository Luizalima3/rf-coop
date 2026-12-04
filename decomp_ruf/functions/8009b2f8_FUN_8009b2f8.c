// ===== 8009b2f8 FUN_8009b2f8 =====

bool FUN_8009b2f8(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint local_18;
  uint local_14 [3];
  
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 0x20) != 0) {
    return true;
  }
  if ((uVar3 & 8) == 0) {
    if (*(int *)(param_1 + 0x6c) == 0) {
      *(uint *)(param_1 + 0x50) = uVar3 | 0x20;
      *(undefined4 *)(param_1 + 0xb0) = 0;
      return true;
    }
    FUN_8009ace8(local_14,&local_18,*(uint *)(param_1 + 0x70),*(int *)(param_1 + 0x6c) << 3,
                 *(uint *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
    iVar1 = FUN_8009c050(param_1,local_18);
    *(int *)(param_1 + 0xac) = iVar1;
    if (iVar1 == 0) {
      return false;
    }
    cVar2 = (**(code **)(param_1 + 0x14))
                      (param_1 + 0xa8,iVar1,local_14[0],local_18,*(undefined4 *)(param_1 + 0x48));
    if (cVar2 == '\0') {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0xac));
      return false;
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x88;
    *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xac) + (*(int *)(param_1 + 0x70) - local_14[0]);
  }
  cVar2 = (**(code **)(param_1 + 0x18))
                    (*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x48));
  if (cVar2 != '\0') {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff7 | 0x20;
  }
  return cVar2 != '\0';
}
