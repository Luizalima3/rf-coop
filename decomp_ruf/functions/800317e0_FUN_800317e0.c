// ===== 800317e0 FUN_800317e0 =====

void FUN_800317e0(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (*(int *)(*(int *)(param_1 + 0x50) + 0x18) == 0) {
    iVar5 = 0;
    for (uVar4 = 0; uVar4 < *param_2; uVar4 = uVar4 + 1) {
      iVar3 = *(int *)(param_2[1] + iVar5);
      if ((*(ushort *)(iVar3 + 0x34) & 0x3010) == 0x3010) {
        iVar2 = FUN_800450e8();
        if (iVar2 == 0) {
          bVar1 = true;
        }
        else if ((*(ushort *)(iVar3 + 0x34) & 2) == 0) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        (**(code **)(iVar3 + 0x5c))(param_1,iVar3);
        FUN_80040278();
      }
      iVar5 = iVar5 + 4;
    }
  }
  return;
}
