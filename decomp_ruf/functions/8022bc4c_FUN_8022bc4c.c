// ===== 8022bc4c FUN_8022bc4c =====

void FUN_8022bc4c(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar3 = param_1 + 0x2c;
  if (*(short *)(param_1 + 0x18) == 0) {
    uVar4 = *(int *)(param_1 + 0x28) / 2;
    iVar6 = uVar4 - 1;
    pbVar5 = (byte *)(param_2 + iVar6);
    iVar7 = iVar6 * 2;
    if (-1 < iVar6) {
      uVar8 = uVar4 >> 1;
      if (uVar8 != 0) {
        do {
          *(byte *)(param_3 + iVar7) =
               *(byte *)(iVar3 + (uint)(*pbVar5 >> 6)) & 0xf0 |
               *(byte *)(iVar3 + (*pbVar5 >> 4 & 3)) & 0xf;
          iVar6 = iVar7 + -2;
          *(byte *)(param_3 + iVar7 + 1) =
               *(byte *)(iVar3 + (*pbVar5 >> 2 & 3)) & 0xf0 | *(byte *)(iVar3 + (*pbVar5 & 3)) & 0xf
          ;
          *(byte *)(param_3 + iVar6) =
               *(byte *)(iVar3 + (uint)(pbVar5[-1] >> 6)) & 0xf0 |
               *(byte *)(iVar3 + (pbVar5[-1] >> 4 & 3)) & 0xf;
          iVar7 = iVar7 + -4;
          pbVar1 = pbVar5 + -1;
          pbVar5 = pbVar5 + -2;
          *(byte *)(param_3 + iVar6 + 1) =
               *(byte *)(iVar3 + (*pbVar1 >> 2 & 3)) & 0xf0 | *(byte *)(iVar3 + (*pbVar1 & 3)) & 0xf
          ;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        uVar4 = uVar4 & 1;
        if (uVar4 == 0) goto LAB_8022beac;
      }
      do {
        iVar6 = param_3 + iVar7;
        *(byte *)(param_3 + iVar7) =
             *(byte *)(iVar3 + (uint)(*pbVar5 >> 6)) & 0xf0 |
             *(byte *)(iVar3 + (*pbVar5 >> 4 & 3)) & 0xf;
        iVar7 = iVar7 + -2;
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + -1;
        *(byte *)(iVar6 + 1) =
             *(byte *)(iVar3 + (bVar2 >> 2 & 3)) & 0xf0 | *(byte *)(iVar3 + (bVar2 & 3)) & 0xf;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  else if (*(short *)(param_1 + 0x18) == 2) {
    uVar4 = *(uint *)(param_1 + 0x28);
    uVar4 = ((int)uVar4 >> 2) + (uint)((int)uVar4 < 0 && (uVar4 & 3) != 0);
    iVar6 = uVar4 - 1;
    pbVar5 = (byte *)(param_2 + iVar6);
    iVar7 = iVar6 * 4;
    if (-1 < iVar6) {
      uVar8 = uVar4 >> 1;
      if (uVar8 != 0) {
        do {
          iVar6 = param_3 + iVar7;
          *(undefined1 *)(param_3 + iVar7) = *(undefined1 *)(iVar3 + (uint)(*pbVar5 >> 6));
          *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(iVar3 + (*pbVar5 >> 4 & 3));
          *(undefined1 *)(iVar6 + 2) = *(undefined1 *)(iVar3 + (*pbVar5 >> 2 & 3));
          *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(iVar3 + (*pbVar5 & 3));
          iVar6 = param_3 + iVar7 + -4;
          *(undefined1 *)(param_3 + iVar7 + -4) = *(undefined1 *)(iVar3 + (uint)(pbVar5[-1] >> 6));
          iVar7 = iVar7 + -8;
          *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(iVar3 + (pbVar5[-1] >> 4 & 3));
          *(undefined1 *)(iVar6 + 2) = *(undefined1 *)(iVar3 + (pbVar5[-1] >> 2 & 3));
          pbVar1 = pbVar5 + -1;
          pbVar5 = pbVar5 + -2;
          *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(iVar3 + (*pbVar1 & 3));
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        uVar4 = uVar4 & 1;
        if (uVar4 == 0) goto LAB_8022beac;
      }
      do {
        iVar6 = param_3 + iVar7;
        *(undefined1 *)(param_3 + iVar7) = *(undefined1 *)(iVar3 + (uint)(*pbVar5 >> 6));
        iVar7 = iVar7 + -4;
        *(undefined1 *)(iVar6 + 1) = *(undefined1 *)(iVar3 + (*pbVar5 >> 4 & 3));
        *(undefined1 *)(iVar6 + 2) = *(undefined1 *)(iVar3 + (*pbVar5 >> 2 & 3));
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + -1;
        *(undefined1 *)(iVar6 + 3) = *(undefined1 *)(iVar3 + (bVar2 & 3));
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
LAB_8022beac:
  FUN_80227768(param_3,*(int *)(param_1 + 0x28));
  return;
}
