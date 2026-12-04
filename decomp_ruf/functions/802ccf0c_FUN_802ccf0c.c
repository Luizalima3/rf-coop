// ===== 802ccf0c FUN_802ccf0c =====

void FUN_802ccf0c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  int local_38 [14];
  
  uVar9 = FUN_802559f8();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  piVar6 = (int *)uVar9;
  iVar2 = FUN_802cb754((int)piVar6);
  if (iVar2 != 0) {
    piVar7 = (int *)0x0;
    piVar8 = (int *)((int)piVar6 + (uint)*(ushort *)(piVar6 + 3));
    for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)((int)piVar6 + 0xe); iVar2 = iVar2 + 1) {
      if (*piVar8 == 0x70616931) {
        iVar3 = *piVar6;
        if (iVar3 == 0x524c5450) {
LAB_802ccfec:
          puVar4 = (undefined4 *)FUN_8026d490(DAT_805474e0);
          if (puVar4 == (undefined4 *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_802ca930(puVar4);
          }
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0xc))(piVar5,piVar8,param_3);
            piVar7 = piVar5;
          }
        }
        else {
          if (0x524c544f < iVar3) {
            if (iVar3 != 0x524c5643) {
              if (iVar3 < 0x524c5643) {
                if (iVar3 == 0x524c5453) goto LAB_802ccfec;
              }
              else if (iVar3 == 0x524c5649) goto LAB_802ccfec;
              goto LAB_802cd040;
            }
            goto LAB_802ccfec;
          }
          if (iVar3 == 0x524c4d43) goto LAB_802ccfec;
          if (iVar3 < 0x524c4d43) {
            if (iVar3 == 0x524c414e) goto LAB_802ccfec;
          }
          else if (iVar3 == 0x524c5041) goto LAB_802ccfec;
        }
LAB_802cd040:
        if (piVar7 != (int *)0x0) {
          local_38[0] = iVar1 + 8;
          FUN_802d7a8c((int *)(iVar1 + 4),local_38,piVar7 + 1);
        }
      }
      piVar8 = (int *)((int)piVar8 + piVar8[1]);
    }
  }
  FUN_80255a44();
  return;
}
