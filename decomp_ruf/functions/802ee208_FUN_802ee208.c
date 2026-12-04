// ===== 802ee208 FUN_802ee208 =====

/* WARNING: Removing unreachable block (ram,0x802ee3d4) */
/* WARNING: Removing unreachable block (ram,0x802ee3cc) */
/* WARNING: Removing unreachable block (ram,0x802ee384) */
/* WARNING: Removing unreachable block (ram,0x802ee220) */
/* WARNING: Removing unreachable block (ram,0x802ee218) */

void FUN_802ee208(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_802559f4();
  iVar1 = (int)((ulonglong)uVar13 >> 0x20);
  iVar4 = *(int *)(iVar1 + 0xc);
  dVar12 = (double)FLOAT_8057750c;
  iVar4 = iVar4 + *(int *)((int)uVar13 * 4 + iVar4 + *(int *)(iVar4 + 0x10));
  piVar8 = (int *)(iVar4 + 0x18);
  for (iVar6 = 0; iVar6 < (int)(uint)*(byte *)(iVar4 + 0x14); iVar6 = iVar6 + 1) {
    iVar2 = *(int *)(iVar4 + *piVar8);
    iVar9 = iVar4 + *piVar8;
    piVar7 = (int *)(iVar9 + 8);
    if (iVar2 == 0x524c5643) {
      iVar2 = 0;
      dVar11 = (double)*(float *)(iVar1 + 0x10);
      if (*(char *)(iVar9 + 4) != '\0') {
        for (; iVar2 < (int)(uint)*(byte *)(iVar9 + 4); iVar2 = iVar2 + 1) {
          iVar5 = iVar9 + *piVar7;
          dVar10 = FUN_802edb1c(dVar11,(float *)(iVar5 + *(int *)(iVar5 + 8)),
                                (uint)*(ushort *)(iVar5 + 4));
          (**(code **)(*param_3 + 0x30))
                    (param_3,*(undefined1 *)(iVar5 + 1),(char)((float)(dVar10 + dVar12) * 1.0));
          piVar7 = piVar7 + 1;
        }
      }
    }
    else if (iVar2 < 0x524c5643) {
      if (iVar2 == 0x524c5041) {
        dVar11 = (double)*(float *)(iVar1 + 0x10);
        for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(iVar9 + 4); iVar2 = iVar2 + 1) {
          iVar5 = iVar9 + *piVar7;
          dVar10 = FUN_802edb1c(dVar11,(float *)(iVar5 + *(int *)(iVar5 + 8)),
                                (uint)*(ushort *)(iVar5 + 4));
          piVar7 = piVar7 + 1;
          param_3[*(byte *)(iVar5 + 1) + 0xb] = (int)(float)dVar10;
        }
      }
    }
    else if (iVar2 == 0x524c5649) {
      dVar11 = (double)*(float *)(iVar1 + 0x10);
      for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(iVar9 + 4); iVar2 = iVar2 + 1) {
        iVar5 = iVar9 + *piVar7;
        uVar3 = FUN_802eda34(dVar11,(float *)(iVar5 + *(int *)(iVar5 + 8)),
                             (uint)*(ushort *)(iVar5 + 4));
        piVar7 = piVar7 + 1;
        *(byte *)((int)param_3 + 0xbb) =
             (byte)(-(uint)uVar3 >> 0x1f) | *(byte *)((int)param_3 + 0xbb) & 0xfe;
      }
    }
    piVar8 = piVar8 + 1;
  }
  FUN_80255a40();
  return;
}
