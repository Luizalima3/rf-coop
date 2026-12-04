// ===== 802dde6c FUN_802dde6c =====

void FUN_802dde6c(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  byte local_28 [40];
  
  uVar8 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (iVar3 != 3) {
    if (2 < iVar3) goto LAB_802ddf88;
    if (iVar3 != 0) {
      if (-1 < iVar3) {
        if (*(int *)(iVar2 + 4) == 0) {
          FUN_8022c2b0();
          iVar6 = iVar2 + 0x241c;
          for (iVar7 = 0; iVar7 < (int)(uint)*(ushort *)(iVar2 + 8); iVar7 = iVar7 + 1) {
            *(byte **)(iVar6 + 0xc) = *(byte **)(iVar6 + 4);
            *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar6 + 0x18);
            bVar1 = **(byte **)(iVar6 + 4);
            uVar5 = bVar1 & 0x7f;
            while ((bVar1 & 0x80) != 0) {
              pbVar4 = (byte *)(*(int *)(iVar6 + 0xc) + 1);
              *(byte **)(iVar6 + 0xc) = pbVar4;
              bVar1 = *pbVar4;
              uVar5 = uVar5 * 0x80 + (bVar1 & 0x7f);
            }
            *(int *)(iVar6 + 0xc) = *(int *)(iVar6 + 0xc) + 1;
            *(uint *)(iVar6 + 0x20) = uVar5 << 0x10;
            *(undefined4 *)(iVar6 + 0x24) = 1;
            iVar6 = iVar6 + 0x28;
          }
          *(uint *)(iVar2 + 0xc) = (uint)*(ushort *)(iVar2 + 8);
          FUN_8022c2d8();
        }
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      goto LAB_802ddf88;
    }
  }
  iVar6 = 0;
  do {
    FUN_8022c2b0();
    local_28[0] = (byte)iVar6 | 0xb0;
    local_28[1] = 0x7b;
    local_28[2] = 0;
    FUN_802dc484(iVar2 + 0x14,local_28);
    FUN_8022c2d8();
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x10);
LAB_802ddf88:
  *(int *)(iVar2 + 4) = iVar3;
  FUN_80255a54();
  return;
}
