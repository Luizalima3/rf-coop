// ===== 8009b450 FUN_8009b450 =====

bool FUN_8009b450(int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint local_18;
  uint local_14 [3];
  
  uVar3 = *(uint *)(param_1 + 0x50);
  if ((uVar3 & 0x40) != 0) {
    return true;
  }
  if ((uVar3 & 0x10) == 0) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      *(uint *)(param_1 + 0x50) = uVar3 | 0x40;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      return true;
    }
    FUN_8009ace8(local_14,&local_18,*(uint *)(param_1 + 0x80),*(int *)(param_1 + 0x7c) << 3,
                 *(uint *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
    iVar1 = FUN_8009c050(param_1,local_18);
    *(int *)(param_1 + 0xb8) = iVar1;
    if (iVar1 == 0) {
      return false;
    }
    cVar2 = (**(code **)(param_1 + 0x14))
                      (param_1 + 0xb4,iVar1,local_14[0],local_18,*(undefined4 *)(param_1 + 0x48));
    if (cVar2 == '\0') {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0xbc));
      return false;
    }
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x110;
    *(uint *)(param_1 + 0xbc) = *(int *)(param_1 + 0xb8) + (*(int *)(param_1 + 0x80) - local_14[0]);
  }
  cVar2 = (**(code **)(param_1 + 0x18))
                    (*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0x48));
  if (cVar2 != '\0') {
    (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffffef | 0x40;
  }
  return cVar2 != '\0';
}
