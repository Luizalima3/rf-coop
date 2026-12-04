// ===== 8031343c FUN_8031343c =====

void FUN_8031343c(void)

{
  int *piVar1;
  ushort *puVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  uint uVar11;
  
  iVar5 = FUN_80255a08();
  if ((((*(uint *)(iVar5 + 0x20) & 0x200) == 0) && (*(int *)(iVar5 + 0xc) == 1)) &&
     (*(int *)(iVar5 + 0xb4) == 0)) {
    if (*(short *)(iVar5 + 0xde) == 0) {
      uVar7 = *(uint *)(iVar5 + 0x20) & 4;
      if (uVar7 == 0) {
        uVar11 = *(uint *)(iVar5 + 0xe4);
        if (*(ushort *)(iVar5 + 0x3c) <= uVar11) {
          FUN_80310bb4(*(int *)(iVar5 + 0xbc),iVar5);
          goto LAB_803135dc;
        }
      }
      else {
        uVar11 = *(uint *)(iVar5 + 0xe4);
        if (uVar11 == 0xffffffff) {
          FUN_80310bb4(*(int *)(iVar5 + 0xbc),iVar5);
          goto LAB_803135dc;
        }
      }
      if (uVar7 == 0) {
        uVar7 = (uint)*(ushort *)(iVar5 + 0x3c);
      }
      else {
        uVar7 = 0xffffffff;
      }
      bVar4 = false;
      if (uVar11 == 0) {
        uVar10 = 0;
      }
      else {
        piVar1 = (int *)(*(int *)(*(int *)(iVar5 + 0xb8) + 4) + *(int *)(iVar5 + 0xb8) + 8);
        puVar2 = (ushort *)((int)piVar1 + *piVar1 + 4);
        uVar10 = puVar2[(uint)*puVar2 * 4 + 3];
      }
      while( true ) {
        iVar8 = *(int *)(iVar5 + 0xb8);
        iVar9 = *(int *)(iVar8 + 4) + 8;
        puVar2 = (ushort *)(*(int *)(iVar8 + iVar9) + iVar8 + iVar9 + 4);
        if (puVar2[(uint)*puVar2 * 4 + 2] <= uVar10) break;
        iVar8 = *(int *)(iVar8 + iVar9) + iVar8 + iVar9;
        pcVar6 = *(char **)((uint)*(ushort *)(iVar8 + 4) * 8 + iVar8 + (uint)uVar10 * 4 + 0xc);
        if ((((pcVar6[4] & 8U) == 0) && ((byte)(*pcVar6 + 0x55U) < 2)) &&
           (bVar3 = pcVar6[1],
           FUN_80315218(pcVar6,iVar5 + (uint)bVar3 + 0x20,uVar11,(uint)*(ushort *)(iVar5 + 0xea),
                        uVar7), 0x6f < bVar3)) {
          bVar4 = true;
        }
        uVar10 = uVar10 + 1;
      }
      if (bVar4) {
        FUN_80313cec();
      }
    }
  }
LAB_803135dc:
  FUN_80255a54();
  return;
}
