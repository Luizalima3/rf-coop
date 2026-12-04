// ===== 8021955c FUN_8021955c =====

void FUN_8021955c(void)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a0c();
  pbVar1 = (byte *)((ulonglong)uVar8 >> 0x20);
  piVar2 = (int *)uVar8;
  iVar6 = 0;
  *pbVar1 = (byte)((byte)((uint)-*piVar2 >> 0x18) | (byte)((uint)*piVar2 >> 0x18)) >> 7;
  pbVar1[1] = (byte)((byte)((uint)-piVar2[1] >> 0x18) | (byte)((uint)piVar2[1] >> 0x18)) >> 7;
  do {
    iVar7 = (int)((ulonglong)uVar8 >> 0x20);
    iVar5 = (int)uVar8;
    pbVar1[iVar6 + 2] =
         (byte)((byte)((uint)-*(int *)(iVar5 + 8) >> 0x18) |
               (byte)((uint)*(int *)(iVar5 + 8) >> 0x18)) >> 7;
    iVar3 = *(int *)(iVar5 + 0x14);
    *(int *)(iVar7 + 8) = iVar3;
    uVar4 = *(undefined4 *)(iVar5 + 0x20);
    *(undefined4 *)(iVar7 + 0x14) = uVar4;
    FUN_8021ab6c((int)pbVar1,iVar3,iVar6,uVar4);
    iVar6 = iVar6 + 1;
    uVar8 = CONCAT44(iVar7 + 4,iVar5 + 4);
  } while (iVar6 < 3);
  *(int *)(pbVar1 + 0x20) = piVar2[0xb];
  *(int *)(pbVar1 + 0x24) = piVar2[0xc];
  *(int *)(pbVar1 + 0x28) = piVar2[0xd];
  *(int *)(pbVar1 + 0x2c) = piVar2[0xe];
  *(int *)(pbVar1 + 0x34) = piVar2[0xf];
  *(int *)(pbVar1 + 0x38) = piVar2[0x10];
  *(int *)(pbVar1 + 0x3c) = piVar2[0x11];
  *(int *)(pbVar1 + 0x40) = piVar2[0x12];
  *(int *)(pbVar1 + 0x44) = piVar2[0x13];
  *(int *)(pbVar1 + 0x48) = piVar2[0x14];
  *(int *)(pbVar1 + 0x4c) = piVar2[0x15];
  *(int *)(pbVar1 + 0x50) = piVar2[0x16];
  *(int *)(pbVar1 + 0x54) = piVar2[0x17];
  pbVar1[0x6c] = 0;
  pbVar1[0x6d] = 0;
  pbVar1[0x6e] = 0;
  pbVar1[0x6f] = 0;
  pbVar1[0x70] = 0;
  pbVar1[0x71] = 0;
  pbVar1[0x72] = 0;
  pbVar1[0x73] = 0;
  FUN_80255a58();
  return;
}
