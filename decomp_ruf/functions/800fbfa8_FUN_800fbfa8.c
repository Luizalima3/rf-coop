// ===== 800fbfa8 FUN_800fbfa8 =====

void FUN_800fbfa8(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint local_34 [4];
  undefined4 local_24;
  
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,10);
  for (iVar4 = 0; iVar1 = FUN_800fb14c(*(int *)(param_1 + 0x1c)), iVar4 < *(int *)(iVar1 + 0xc);
      iVar4 = iVar4 + 1) {
    iVar1 = FUN_800fb14c(*(int *)(param_1 + 0x1c));
    FUN_80185994(iVar1,iVar4,0);
  }
  puVar5 = local_34;
  iVar4 = 1;
  iVar1 = 4;
  do {
    iVar2 = FUN_800fb154(*(int *)(param_1 + 0x1c));
    uVar3 = (uint)*(ushort *)(*(int *)(*(int *)(iVar2 + 0x2c) + iVar1) + 0xbc);
    local_34[0] = DAT_8033916c;
    local_34[1] = DAT_80339170;
    local_34[2] = DAT_80339174;
    local_34[3] = DAT_80339178;
    local_24 = DAT_8033917c;
    if (uVar3 == 0x2e8) {
      FUN_80210da4(*(int *)(param_1 + 0x1c) + 0x70,*puVar5);
    }
    else {
      FUN_80210c98(*(int *)(param_1 + 0x1c) + 0x70,uVar3,*puVar5);
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar4 < 6);
  return;
}
