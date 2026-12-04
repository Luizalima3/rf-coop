// ===== 80301af8 FUN_80301af8 =====

undefined4 FUN_80301af8(int param_1,uint param_2)

{
  byte bVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  
  pbVar5 = *(byte **)(param_1 + 0x28);
  puVar2 = (uint *)FUN_8030e93c((uint)*pbVar5,*(int *)(pbVar5 + 4),(int)pbVar5);
  if (puVar2 == (uint *)0x0) {
    uVar3 = 0;
  }
  else if (param_2 < *puVar2) {
    if (*(ushort *)(param_1 + 6) < 0x101) {
      bVar1 = *(byte *)((int)puVar2 + param_2 * 8 + 5);
    }
    else {
      iVar4 = FUN_8030e93c((uint)*(byte *)(puVar2 + param_2 * 2 + 1),puVar2[param_2 * 2 + 2],
                           *(int *)(param_1 + 0x28));
      if (iVar4 == 0) {
        return 0;
      }
      bVar1 = *(byte *)(iVar4 + 0x16);
    }
    if (bVar1 == 2) {
      uVar3 = 2;
    }
    else {
      if (bVar1 < 2) {
        if (bVar1 != 0) {
          return 1;
        }
      }
      else if (bVar1 < 4) {
        return 3;
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
