// ===== 8020e228 FUN_8020e228 =====

/* WARNING: Removing unreachable block (ram,0x8020e44c) */
/* WARNING: Removing unreachable block (ram,0x8020e238) */

void FUN_8020e228(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_802559f8();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  if ((&DAT_80378208)[iVar2] != '\0') {
    if ((int *)(&DAT_804df9e0)[iVar2] == (int *)0x0) {
      iVar4 = iVar2;
      if (param_3 != 1) {
        uVar1 = countLeadingZeros(param_3);
        iVar4 = 0x22 - (uVar1 >> 5 & 1);
      }
      uVar6 = extraout_f1;
      uVar1 = FUN_8003140c((&DAT_804df46c)[iVar4 * 10],-1);
      piVar3 = (int *)FUN_800545e4();
      if (uVar1 == 0) {
        iVar5 = 0;
      }
      else if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          iVar5 = FUN_80040cd8(*piVar3,uVar1,piVar3[3],piVar3 + 6);
        }
        else {
          iVar5 = FUN_80094e80((int)(piVar3 + 9),0x20,uVar1);
        }
      }
      else {
        iVar5 = FUN_80040db8(*piVar3,uVar1,piVar3[3],piVar3 + 6);
      }
      FUN_80031268((&DAT_804df46c)[iVar4 * 10],(&DAT_804df470)[iVar4 * 10],-1,iVar5);
      FUN_80040040(iVar5,(&DAT_804df474)[iVar4 * 10],(&DAT_804df3d8)[iVar4]);
      FUN_80035740(iVar5,(&DAT_804df488)[iVar4 * 10],1);
      piVar3 = (int *)FUN_800545e4();
      if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          piVar3 = (int *)FUN_80040cd8(*piVar3,0x98,piVar3[3],piVar3 + 6);
        }
        else {
          piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0x98);
        }
      }
      else {
        piVar3 = (int *)FUN_80040db8(*piVar3,0x98,piVar3[3],piVar3 + 6);
      }
      if (piVar3 != (int *)0x0) {
        FUN_8020ccb0(piVar3);
      }
      FUN_8020ce7c(uVar6,piVar3,iVar5,iVar2,(int)uVar7);
      (&DAT_804df9e0)[iVar2] = piVar3;
    }
    else {
      uVar7 = extraout_f1;
      (**(code **)(*(int *)(&DAT_804df9e0)[iVar2] + 0x1c))();
      (**(code **)(*(int *)(&DAT_804df9e0)[iVar2] + 0x24))(uVar7);
    }
  }
  FUN_80255a44();
  return;
}
