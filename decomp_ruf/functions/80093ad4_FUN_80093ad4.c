// ===== 80093ad4 FUN_80093ad4 =====

void FUN_80093ad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,int *param_12)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  if ((*(int *)(iVar2 + 0x260) == 0) &&
     (iVar3 = FUN_800f2b5c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2
                           ,iVar6,param_11,param_12), iVar3 != 0)) {
    *(float *)(iVar2 + 0xa0) = FLOAT_80572a0c;
    iVar3 = FUN_8007dad4(iVar6);
    *(undefined4 *)(iVar2 + 0x25c) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar2 + 0x260) = 1;
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        puVar5 = (undefined4 *)FUN_80040cd8(*piVar4,0x74,piVar4[3],piVar4 + 6);
      }
      else {
        puVar5 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x74);
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_80040db8(*piVar4,0x74,piVar4[3],piVar4 + 6);
    }
    if (puVar5 != (undefined4 *)0x0) {
      FUN_800d03dc(puVar5);
    }
    *(undefined4 **)(iVar2 + 0x268) = puVar5;
    iVar3 = FUN_8007dad4(iVar6);
    FUN_800d04ec((double)*(float *)(iVar3 + 0x10),(double)FLOAT_80572a10,(double)(float)param_12[1],
                 (double)FLOAT_80572a00,*(int *)(iVar2 + 0x268),iVar2,param_11);
    iVar9 = 0;
    *(undefined4 *)(iVar2 + 0x254) = 0;
    *(uint *)(iVar2 + 0x9c) = *(uint *)(iVar2 + 0x9c) | 0x20000000;
    uVar8 = 0;
    *(undefined4 *)(iVar2 + 0xa7c) = 0;
    do {
      iVar7 = *(int *)(iVar2 + 0x25c);
      if (*(int *)(&DAT_8049b004 + iVar7 * 0x38 + iVar9) != 0x2e8) {
        if ((iVar7 == 0x1e) || (iVar7 == 0x1f)) {
          bVar1 = (&DAT_80499218)[uVar8];
        }
        else {
          bVar1 = (&DAT_8049b034)[iVar7 * 0x38];
        }
        FUN_80094864(iVar2,*(int *)(&DAT_8049b004 + iVar7 * 0x38 + iVar9),(uint)bVar1,1);
      }
      uVar8 = uVar8 + 1;
      iVar9 = iVar9 + 4;
    } while (uVar8 < 0xc);
    *(undefined4 *)(iVar2 + 500) = 0;
    if (*(int *)(iVar3 + 4) == 0x18) {
      *(undefined4 *)(*(int *)(iVar2 + 0x268) + 0xc) = 0;
    }
    uVar8 = countLeadingZeros(*(undefined4 *)(&DAT_80351430 + iVar6 * 4));
    *(uint *)(iVar2 + 0x264) = uVar8 >> 5;
  }
  FUN_80255a50();
  return;
}
