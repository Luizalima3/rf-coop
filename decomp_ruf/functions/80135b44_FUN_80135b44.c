// ===== 80135b44 FUN_80135b44 =====

int FUN_80135b44(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int local_528 [6];
  undefined4 auStack_510 [52];
  undefined4 auStack_440 [52];
  undefined4 auStack_370 [52];
  undefined4 auStack_2a0 [52];
  undefined4 auStack_1d0 [52];
  undefined4 auStack_100 [53];
  
  iVar1 = FUN_80131738(*(int *)(param_1 + 0x1c));
  iVar8 = 0;
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x45c);
  if (*(int *)(iVar3 + 0x110) == 0) {
    iVar8 = 0;
  }
  else if (-1 < *(int *)(iVar3 + 0x114)) {
    iVar8 = *(int *)(iVar3 + 0x10c) + *(int *)(iVar3 + 0x114) * 0x24;
  }
  uVar4 = (uint)(*(int *)(iVar8 + 0xc) != 0x2e8);
  if (*(int *)(iVar8 + 0x10) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(iVar8 + 0x14) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(iVar8 + 0x18) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(iVar8 + 0x1c) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (*(int *)(iVar8 + 0x20) != 0x2e8) {
    uVar4 = uVar4 + 1;
  }
  if (iVar1 < (int)uVar4) {
    iVar1 = 0;
  }
  else {
    FUN_8016172c(auStack_510);
    FUN_8016172c(auStack_440);
    FUN_8016172c(auStack_370);
    FUN_8016172c(auStack_2a0);
    FUN_8016172c(auStack_1d0);
    FUN_8016172c(auStack_100);
    piVar9 = local_528;
    puVar6 = auStack_510;
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      uVar4 = *(uint *)(iVar8 + 0xc);
      *piVar9 = 0;
      if (uVar4 != 0x2e8) {
        iVar5 = 0;
        for (iVar10 = 0; iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x454),
            iVar10 < *(int *)(iVar7 + 0xc); iVar10 = iVar10 + 1) {
          iVar7 = *(int *)(*(int *)(iVar7 + 0x2c) + iVar5);
          if (uVar4 == *(ushort *)(iVar7 + 0xbc)) {
            if (*(short *)(puVar6 + 0x2f) == 0x2e8) {
              FUN_801621e4((int)puVar6,iVar7,1);
              *piVar9 = iVar7;
            }
            else if (*(byte *)((int)puVar6 + 0xbf) < *(byte *)(iVar7 + 0xbf)) {
              FUN_801621e4(*piVar9,(int)puVar6,0xffffffff);
              FUN_801621e4((int)puVar6,iVar7,1);
              *piVar9 = iVar7;
            }
          }
          iVar5 = iVar5 + 4;
        }
        iVar10 = 0;
        iVar5 = 0;
        do {
          iVar7 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x458) +
                                   0x2c) + iVar5);
          if (uVar4 == *(ushort *)(iVar7 + 0xbc)) {
            if (*(short *)(puVar6 + 0x2f) == 0x2e8) {
              FUN_801621e4((int)puVar6,iVar7,1);
              *piVar9 = iVar7;
            }
            else if (*(byte *)((int)puVar6 + 0xbf) < *(byte *)(iVar7 + 0xbf)) {
              FUN_801621e4(*piVar9,(int)puVar6,0xffffffff);
              FUN_801621e4((int)puVar6,iVar7,1);
              *piVar9 = iVar7;
            }
          }
          iVar10 = iVar10 + 1;
          iVar5 = iVar5 + 4;
        } while (iVar10 < 6);
      }
      piVar9 = piVar9 + 1;
      iVar8 = iVar8 + 4;
      puVar6 = puVar6 + 0x34;
    }
    iVar1 = FUN_801317b8(*(int *)(param_1 + 0x1c),0);
    if (iVar1 != 0) {
      iVar3 = 0;
      iVar8 = 0;
      do {
        iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x458) +
                                  0x2c) + iVar8);
        if (*(short *)(iVar10 + 0xbc) != 0x2e8) {
          iVar5 = 0;
          for (iVar7 = 0; iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x454),
              iVar7 < *(int *)(iVar2 + 0xc); iVar7 = iVar7 + 1) {
            iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) + iVar5);
            if (((*(short *)(iVar2 + 0xbc) != 0x2e8) &&
                (iVar2 = FUN_801621e4(iVar2,iVar10,0xffffffff), iVar2 != 0)) &&
               (*(short *)(iVar10 + 0xbc) == 0x2e8)) {
              FUN_80161ac4(iVar10);
              *(undefined2 *)(iVar10 + 0xbc) = 0x2e8;
              *(undefined1 *)(iVar10 + 0xbe) = 0;
              *(undefined1 *)(iVar10 + 0xbf) = 0;
              break;
            }
            iVar5 = iVar5 + 4;
          }
          if (*(short *)(iVar10 + 0xbc) != 0x2e8) {
            iVar5 = 0;
            for (iVar7 = 0; iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x454),
                iVar7 < *(int *)(iVar2 + 0xc); iVar7 = iVar7 + 1) {
              iVar2 = FUN_801621e4(*(int *)(*(int *)(iVar2 + 0x2c) + iVar5),iVar10,0xffffffff);
              if ((iVar2 != 0) && (*(short *)(iVar10 + 0xbc) == 0x2e8)) {
                FUN_80161ac4(iVar10);
                *(undefined2 *)(iVar10 + 0xbc) = 0x2e8;
                *(undefined1 *)(iVar10 + 0xbe) = 0;
                *(undefined1 *)(iVar10 + 0xbf) = 0;
                break;
              }
              iVar5 = iVar5 + 4;
            }
          }
        }
        iVar3 = iVar3 + 1;
        iVar8 = iVar8 + 4;
      } while (iVar3 < 6);
      puVar6 = auStack_510;
      iVar8 = 0;
      iVar3 = 0;
      do {
        iVar10 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x458) +
                                  0x2c) + iVar3);
        *(uint *)(DAT_80571398 + iVar3 + 0x104) = (uint)*(ushort *)(puVar6 + 0x2f);
        FUN_801621e4(iVar10,(int)puVar6,0xffffffff);
        FUN_80161ac4((int)puVar6);
        *(undefined2 *)(puVar6 + 0x2f) = 0x2e8;
        iVar8 = iVar8 + 1;
        iVar3 = iVar3 + 4;
        *(undefined1 *)((int)puVar6 + 0xbe) = 0;
        *(undefined1 *)((int)puVar6 + 0xbf) = 0;
        puVar6 = puVar6 + 0x34;
      } while (iVar8 < 6);
    }
    FUN_801617b8((int)auStack_100,-1);
    FUN_801617b8((int)auStack_1d0,-1);
    FUN_801617b8((int)auStack_2a0,-1);
    FUN_801617b8((int)auStack_370,-1);
    FUN_801617b8((int)auStack_440,-1);
    FUN_801617b8((int)auStack_510,-1);
  }
  return iVar1;
}
