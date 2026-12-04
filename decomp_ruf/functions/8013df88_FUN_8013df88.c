// ===== 8013df88 FUN_8013df88 =====

/* WARNING: Removing unreachable block (ram,0x8013e21c) */
/* WARNING: Removing unreachable block (ram,0x8013df98) */

void FUN_8013df88(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  double dVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar8 >> 0x20);
  uVar5 = (uint)uVar8;
  uVar6 = piVar1[0x97];
  uVar8 = extraout_f1;
  if ((DAT_8049912a == uVar6) && (DAT_8049912e != 0x21)) {
    iVar2 = FUN_80097da4();
    uVar6 = FUN_800ed518(*(int *)(iVar2 + 0xc),uVar6,uVar5);
    if ((uVar6 & 0xff) == 0xd) {
      piVar3 = (int *)FUN_800a4340((uint)DAT_8049912e,(undefined4 *)0x0);
      if (piVar3 != (int *)0x0) {
        dVar7 = (double)FLOAT_8057442c;
        piVar3[0x27] = piVar3[0x27] | 0x24000000;
        (**(code **)(*piVar3 + 0x54))(dVar7,piVar3,0,1,0);
        piVar3[0x2c8] = (int)piVar1;
        FUN_800f33f8(piVar1,uVar5,param_3,param_4);
        goto LAB_8013e21c;
      }
    }
    else {
      iVar2 = FUN_800a4500((uint)DAT_8049912e);
      if ((iVar2 != 0) && (*(int **)(iVar2 + 0xb20) == piVar1)) {
        *(uint *)(iVar2 + 0x9c) = *(uint *)(iVar2 + 0x9c) & 0xdbffffff;
        *(undefined4 *)(iVar2 + 0xb20) = 0;
      }
    }
  }
  if (piVar1[0x97] == 0xb) {
    iVar2 = FUN_80097da4();
    uVar6 = FUN_800ed518(*(int *)(iVar2 + 0xc),0xb,uVar5);
    if ((uVar6 & 0xff) == 0xe7) {
      piVar3 = (int *)FUN_800a4500(0x18);
      if (piVar3 != (int *)0x0) {
        iVar2 = FUN_80097da4();
        bVar4 = FUN_800ed39c(*(int *)(iVar2 + 0xc),0x18,0xa3);
        if ((uint)bVar4 != piVar3[0x40]) {
          (**(code **)(*piVar3 + 0x54))(uVar8,piVar3,(uint)bVar4,param_3,param_4);
        }
      }
    }
    else {
      piVar3 = (int *)FUN_800a4500(0x18);
      if (piVar3 != (int *)0x0) {
        iVar2 = FUN_80097da4();
        bVar4 = FUN_800ed39c(*(int *)(iVar2 + 0xc),0x18,0xe7);
        if ((uint)bVar4 != piVar3[0x40]) {
          (**(code **)(*piVar3 + 0x54))(uVar8,piVar3,(uint)bVar4,param_3,param_4);
        }
      }
    }
  }
  FUN_800f33f8(piVar1,uVar5,param_3,param_4);
  iVar2 = FUN_8007dad4(piVar1[0x2b]);
  piVar3 = (int *)FUN_800f2a0c(*(int *)(iVar2 + 0xc));
  if ((*(byte *)(*piVar3 + piVar1[0x40] * 0x24 + 3) & 4) == 0) {
    if ((piVar1[0x97] == DAT_8049b738) && (piVar1[0x2c8] = 1, piVar1[0x2cb] == 0)) {
      piVar1[0x2cb] = 1;
      dVar7 = FUN_80040a00();
      piVar1[0x2cc] =
           (int)(FLOAT_80574420 * (float)((double)FLOAT_80574430 * dVar7 + (double)FLOAT_80574430));
    }
  }
  else {
    FUN_8013e23c((int)piVar1);
  }
LAB_8013e21c:
  FUN_80255a54();
  return;
}
