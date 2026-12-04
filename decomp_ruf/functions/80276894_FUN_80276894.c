// ===== 80276894 FUN_80276894 =====

void FUN_80276894(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,ushort *param_11,int *param_12,int param_13)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  char local_48;
  char local_47;
  int local_44;
  int local_40;
  int local_3c;
  int local_38 [14];
  
  uVar10 = FUN_802559f8();
  pcVar7 = (char *)((ulonglong)uVar10 >> 0x20);
  piVar4 = (int *)uVar10;
  local_38[0] = -1;
  local_3c = -1;
  local_40 = 1;
  local_44 = 1;
  iVar9 = 0;
  iVar8 = 0;
  iVar2 = FUN_802762ec(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (-(int)pcVar7 | (uint)pcVar7) >> 0x1f,piVar4,&local_3c,&local_40,
                       (-(int)param_11 | (uint)param_11) >> 0x1f,param_12,local_38,&local_44);
  if ((iVar2 == 0) && (DAT_80570da8 != 0)) {
    if ((0 < local_38[0]) && (local_44 != 0)) {
      if (*param_11 == 0xfeff) {
        iVar9 = 1;
        param_11 = param_11 + 1;
      }
      else if (*param_11 == 0xfffe) {
        if (piVar4 != (int *)0x0) {
          *piVar4 = 0;
        }
        *param_12 = 0;
        goto LAB_80276b24;
      }
    }
    while (((uVar6 = (uint)*param_11, uVar6 != 0 && ((iVar9 < local_38[0] || (local_44 == 0)))) &&
           ((iVar8 < local_3c || (local_40 == 0))))) {
      if (param_13 < 1) {
LAB_80276a58:
        FUN_80276b3c(&local_48,uVar6);
        if (local_48 == '\0') break;
        if (local_47 == '\0') {
          if (local_40 != 0) {
            *pcVar7 = local_48;
            pcVar7 = pcVar7 + 1;
          }
        }
        else if (local_40 == 0) {
          iVar8 = iVar8 + 1;
        }
        else {
          if (local_3c - iVar8 < 2) break;
          *pcVar7 = local_48;
          iVar8 = iVar8 + 1;
          pcVar7[1] = local_47;
          pcVar7 = pcVar7 + 2;
        }
        iVar8 = iVar8 + 1;
        param_11 = param_11 + 1;
        iVar9 = iVar9 + 1;
      }
      else {
        bVar1 = false;
        if ((1 < local_38[0] - iVar9) || (local_44 == 0)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = (uint)param_11[1];
        }
        else {
          uVar5 = 0;
        }
        iVar2 = FUN_802763e4(uVar6,uVar5);
        if (iVar2 < 1) goto LAB_80276a58;
        iVar3 = FUN_80276418((int)pcVar7,1,param_13,local_40);
        if ((local_3c - iVar8 < iVar3) && (local_40 != 0)) break;
        param_11 = param_11 + iVar2;
        iVar9 = iVar9 + iVar2;
        iVar8 = iVar8 + iVar3;
        if (local_40 != 0) {
          pcVar7 = pcVar7 + iVar3;
        }
      }
    }
    if (param_12 != (int *)0x0) {
      *param_12 = iVar9;
    }
    if (piVar4 != (int *)0x0) {
      *piVar4 = iVar8;
    }
  }
LAB_80276b24:
  FUN_80255a44();
  return;
}
