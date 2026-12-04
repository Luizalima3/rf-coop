// ===== 80224ad8 FUN_80224ad8 =====

void FUN_80224ad8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0x1e;
  do {
    uVar1 = *(ushort *)((int)&DAT_80499240 + iVar2);
    if (uVar1 != 0x2e8) {
      if (uVar1 == 0x1c2) {
        *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + (uint)(byte)(&DAT_80499242)[iVar2];
      }
      else if (uVar1 < 0x1c2) {
        if (uVar1 == 0x1c0) {
          *(uint *)(param_1 + 300) = *(int *)(param_1 + 300) + (uint)(byte)(&DAT_80499242)[iVar2];
        }
        else if (0x1bf < uVar1) {
          *(uint *)(param_1 + 0x124) =
               *(int *)(param_1 + 0x124) + (uint)(byte)(&DAT_80499242)[iVar2];
        }
      }
      else if (uVar1 < 0x1c4) {
        *(uint *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + (uint)(byte)(&DAT_80499242)[iVar2];
      }
    }
    uVar1 = *(ushort *)((int)&DAT_80499244 + iVar2);
    if (uVar1 != 0x2e8) {
      if (uVar1 == 0x1c2) {
        *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + (uint)(byte)(&DAT_80499246)[iVar2];
      }
      else if (uVar1 < 0x1c2) {
        if (uVar1 == 0x1c0) {
          *(uint *)(param_1 + 300) = *(int *)(param_1 + 300) + (uint)(byte)(&DAT_80499246)[iVar2];
        }
        else if (0x1bf < uVar1) {
          *(uint *)(param_1 + 0x124) =
               *(int *)(param_1 + 0x124) + (uint)(byte)(&DAT_80499246)[iVar2];
        }
      }
      else if (uVar1 < 0x1c4) {
        *(uint *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + (uint)(byte)(&DAT_80499246)[iVar2];
      }
    }
    iVar2 = iVar2 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
