// ===== 801e8158 FUN_801e8158 =====

/* WARNING: Removing unreachable block (ram,0x801e826c) */
/* WARNING: Removing unreachable block (ram,0x801e8274) */
/* WARNING: Removing unreachable block (ram,0x801e8270) */
/* WARNING: Removing unreachable block (ram,0x801e8278) */

void FUN_801e8158(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  double dVar12;
  undefined8 extraout_f1;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float afStack_4c [3];
  longlong local_40;
  
  uVar14 = FUN_802559ec();
  piVar1 = (int *)((ulonglong)uVar14 >> 0x20);
  local_68 = piVar1[0xd2];
  piVar11 = piVar1 + 0xd3;
  iVar10 = 0;
  do {
    iVar2 = FUN_8014a1c4(&local_68,iVar10);
    if (iVar2 <= (int)uVar14) {
      if ((1 << iVar10 & piVar1[0xcd]) == 0) {
        piVar1[0xcd] = piVar1[0xcd] | 1 << iVar10;
        dVar12 = FUN_8014a180(&local_68,iVar10);
        iVar2 = (int)dVar12;
        local_40 = (longlong)iVar2;
        if (iVar2 != -1) {
          pcVar3 = (char *)FUN_8014a204(&local_68,iVar10);
          FUN_8014a224(afStack_4c,&local_68,iVar10);
          puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
          local_58 = *puVar4;
          local_54 = puVar4[1];
          local_50 = puVar4[2];
          uVar13 = extraout_f1;
          iVar5 = FUN_80031cf8(piVar1[0x1c],0x1d);
          if ((iVar5 != 0) && (pfVar6 = *(float **)(iVar5 + 0x48), pfVar6 != (float *)0x0)) {
            local_64 = *pfVar6;
            local_60 = pfVar6[1];
            local_5c = pfVar6[2];
            param_2 = (double)local_5c;
            dVar12 = (double)FUN_80089fc8((double)local_64,param_2,
                                          &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
            local_60 = (float)dVar12;
            uVar13 = (**(code **)(*piVar1 + 0x1c))(piVar1,&local_58);
          }
          if ((pcVar3 != (char *)0x0) && (iVar5 = FUN_80031be0(piVar1[0x1c],pcVar3), iVar5 != 0)) {
            iVar5 = *(int *)(iVar5 + 0x50);
            local_58 = *(undefined4 *)(iVar5 + 0xc);
            local_54 = *(undefined4 *)(iVar5 + 0x1c);
            local_50 = *(undefined4 *)(iVar5 + 0x2c);
          }
          iVar7 = FUN_8014a1e4(&local_68,iVar10);
          iVar5 = (&DAT_8035616c)[iVar2];
          if (iVar5 == 0) {
            piVar8 = (int *)FUN_800d782c(iVar2,&local_58,afStack_4c,&DAT_804b15c0);
          }
          else {
            FUN_800d7908(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                         &local_58,piVar11);
            piVar8 = piVar11;
          }
          if ((piVar8 != (int *)0x0) && (uVar9 = FUN_80320fe4(piVar8), uVar9 != 0)) {
            iVar2 = FUN_8010b43c(&DAT_804b9da0,-1);
            piVar8[8] = iVar2;
            piVar8[9] = 0;
            if (iVar7 == -1) {
              if (iVar5 != 0) {
                FUN_80157f70((int)piVar8,0x78);
              }
            }
            else {
              FUN_80157f70((int)piVar8,iVar7);
            }
          }
        }
      }
      else {
        FUN_801e83cc(piVar1,iVar10);
      }
    }
    iVar10 = iVar10 + 1;
    piVar11 = piVar11 + 0x15;
  } while (iVar10 < 0x14);
  FUN_80255a38();
  return;
}
