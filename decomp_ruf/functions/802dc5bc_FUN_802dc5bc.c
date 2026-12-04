// ===== 802dc5bc FUN_802dc5bc =====

void FUN_802dc5bc(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_802559fc();
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  uVar5 = (uint)uVar9;
  if (param_4 == 0) {
    iVar7 = iVar4 + (uVar5 & 0xff) * 0x200 + (param_3 & 0xff) * 4;
    iVar4 = *(int *)(iVar7 + 0x408);
    if (iVar4 != 0) {
      FUN_802dd5f8(iVar4);
      *(undefined4 *)(iVar7 + 0x408) = 0;
    }
  }
  else {
    iVar8 = (param_3 & 0xff) * 4;
    iVar7 = iVar4 + (uVar5 & 0xff) * 0x200 + 0x408;
    if (*(int *)(iVar7 + iVar8) != 0) {
      FUN_802dd5f8(*(int *)(iVar7 + iVar8));
      *(undefined4 *)(iVar7 + iVar8) = 0;
    }
    piVar2 = (int *)FUN_80243534(0x1f,FUN_802dd554,iVar4);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_802dbfb0(piVar2[6]);
      if (iVar3 < 0) {
        FUN_802434b8(piVar2);
      }
      else {
        iVar6 = DAT_80547c1c + iVar3 * 0x4c;
        *(int **)(iVar6 + 4) = piVar2;
        *(int *)(iVar6 + 8) = iVar4;
        *(char *)(iVar6 + 0xc) = (char)uVar9;
        *(char *)(iVar6 + 0xd) = (char)param_3;
        *(char *)(iVar6 + 0xe) = (char)param_4;
        uVar1 = (uint)*(ushort *)
                       (*(int *)(iVar4 + (uVar5 & 0xff) * 4 + 0x28) + (param_3 & 0xff) * 2);
        if (uVar1 == 0xffff) {
          *(undefined4 *)(iVar6 + 8) = 0;
          FUN_802db360((int)piVar2);
          FUN_802dc018(iVar3);
          FUN_802434b8(piVar2);
        }
        else {
          iVar3 = *(int *)(iVar4 + 0xc) + uVar1 * 0x18;
          *(int *)(iVar6 + 0x10) = iVar3;
          *(int *)(iVar6 + 0x14) = *(int *)(iVar4 + 0x10) + *(int *)(iVar3 + 0x10) * 0x50;
          iVar3 = *(int *)(iVar4 + 0x14) + *(int *)(iVar3 + 0x14) * 0x10;
          *(int *)(iVar6 + 0x18) = iVar3;
          *(uint *)(iVar6 + 0x1c) = *(int *)(iVar4 + 0x18) + (uint)*(ushort *)(iVar3 + 0xc) * 0x2e;
          *(int *)(iVar7 + iVar8) = iVar6;
          *(int *)(iVar4 + 0x404) = *(int *)(iVar4 + 0x404) + 1;
          FUN_802dcf84(iVar6);
          FUN_802dcd5c(iVar6);
          FUN_802dcd84(iVar6);
          FUN_802dc978(iVar6);
          iVar7 = FUN_802dcdb0(iVar6);
          iVar8 = FUN_802dcd9c(iVar6);
          FUN_802daa10((int)piVar2,iVar8,*(int *)(iVar4 + (uVar5 & 0xff) * 4 + 0xac) >> 0x10,
                       (uint)*(byte *)(iVar4 + uVar5 + 0xec),iVar7);
          FUN_802dd518(iVar6);
          FUN_802dcfec(iVar6);
          *(undefined2 *)(piVar2 + 0xe) = 1;
          piVar2[7] = piVar2[7] | 4;
        }
      }
    }
  }
  FUN_80255a48();
  return;
}
