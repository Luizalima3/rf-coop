// ===== 80171dac FUN_80171dac =====

void FUN_80171dac(int param_1)

{
  ushort uVar1;
  sbyte sVar3;
  uint uVar2;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x1804) = 0;
  *(undefined4 *)(param_1 + 0x1808) = 0;
  *(undefined4 *)(param_1 + 0x180c) = 0;
  do {
    if (iVar4 < 0x3c) {
      uVar1 = *(ushort *)((int)&DAT_80499240 + iVar5);
      sVar3 = FUN_800cd6e4((uint)uVar1);
      if (uVar1 != 0x2e8) {
        uVar2 = 1 << sVar3;
        if ((uVar2 & 0x1fe0) == 0) {
          if ((uVar2 & 0x1e000) == 0) {
            if ((uVar2 & 0x60000) != 0) {
              *(int *)(param_1 + 0x180c) = *(int *)(param_1 + 0x180c) + 1;
            }
          }
          else {
            *(int *)(param_1 + 0x1808) = *(int *)(param_1 + 0x1808) + 1;
          }
        }
        else {
          *(int *)(param_1 + 0x1804) = *(int *)(param_1 + 0x1804) + 1;
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 0x40);
  return;
}
