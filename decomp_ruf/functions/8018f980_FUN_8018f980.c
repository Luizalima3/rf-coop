// ===== 8018f980 FUN_8018f980 =====

/* WARNING: Removing unreachable block (ram,0x8018fa58) */

void FUN_8018f980(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  
  iVar5 = 1;
  iVar7 = 3;
  iVar1 = param_9;
  do {
    if (*(int *)(iVar1 + 8) == 1) {
      iVar1 = FUN_8018f4a8();
      if (iVar1 == 3) {
        iVar1 = param_9 + iVar5 * 4;
        iVar7 = 2;
        *(undefined4 *)(iVar1 + 0xa8) = 3;
        piVar6 = (int *)(iVar1 + 0xa8);
      }
      else {
        iVar7 = param_9 + iVar5 * 4;
        piVar6 = (int *)(iVar7 + 0xa8);
        if (iVar1 == *(int *)(iVar7 + 0xa8)) {
          iVar7 = 0;
          *piVar6 = (iVar1 + 1) -
                    ((iVar1 + 1) / *(int *)(param_9 + 0x88)) * *(int *)(param_9 + 0x88);
        }
        else {
          iVar7 = 1;
          *piVar6 = iVar1;
        }
      }
      iVar1 = FUN_8018f4a8();
      if (iVar1 == 4) {
        iVar7 = 3;
        *piVar6 = 3;
      }
      uVar2 = 8;
      if (iVar7 == 1) {
        uVar2 = 7;
      }
      else if (iVar7 == 0) {
        uVar2 = 6;
      }
      uVar3 = 1;
      uVar4 = 1;
      FUN_8018fb18(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar5
                   ,uVar2,1,1);
      iVar1 = *piVar6;
      FUN_8018f214(param_9,*(undefined4 *)(param_9 + iVar5 * 4 + 4),iVar1);
      FUN_800a7ae0();
      uVar8 = FUN_800a796c(iVar7,5);
      FUN_800a6d5c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x50,iVar1,uVar3,
                   uVar4,in_r8,in_r9,in_r10);
      local_28 = DAT_80370028;
      local_24 = DAT_8037002c;
      local_20 = PTR_FUN_80370030;
      FUN_8018f058(param_9,&local_28);
      return;
    }
    iVar5 = iVar5 + 1;
    iVar7 = iVar7 + -1;
    iVar1 = iVar1 + 4;
  } while (iVar7 != 0);
  *(undefined4 *)(param_9 + 0x90) = 0;
  uVar2 = DAT_80370038;
  *(undefined4 *)(param_9 + 0x38) = DAT_80370034;
  *(undefined4 *)(param_9 + 0x3c) = uVar2;
  *(undefined **)(param_9 + 0x40) = PTR_FUN_8037003c;
  return;
}
