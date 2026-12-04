// ===== 8012ccd0 FUN_8012ccd0 =====

void FUN_8012ccd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  iVar5 = param_9 + 0x3c;
  iVar3 = 0;
  do {
    FUN_8012d884(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5,0,param_11,
                 param_12,param_13,param_14,param_15,param_16);
    param_1 = FUN_8012da90(iVar5,0);
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + 0x114;
  } while (iVar3 < 7);
  uVar1 = 0;
  FUN_800fe848(*(int *)(param_9 + 0x2c),&DAT_80339ff3,(char *)0x0);
  uVar7 = FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fec80(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x2c),extraout_r4,uVar1,param_12,param_13,param_14,param_15,
               param_16);
  uVar7 = FUN_8012da90(param_9 + *(int *)(param_9 + 0x810) * 0x114 + 0x3c,
                       *(undefined4 *)(param_9 + 0x820));
  FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               param_9 + *(int *)(param_9 + 0x810) * 0x114 + 0x3c,1,uVar1,param_12,param_13,param_14
               ,param_15,param_16);
  if (2 < *(int *)(param_9 + 0x7c8)) {
    iVar2 = *(int *)(param_9 + 0xc);
    iVar5 = *(int *)(param_9 + 0x810) + -1 + iVar2;
    iVar3 = *(int *)(param_9 + 0x810) + 1 + iVar2;
    iVar5 = iVar5 - (iVar5 / iVar2) * iVar2;
    iVar4 = iVar3 - (iVar3 / iVar2) * iVar2;
    iVar6 = param_9 + iVar5 * 0x114 + 0x3c;
    FUN_8012da90(iVar6,*(undefined4 *)(param_9 + 0x81c));
    iVar4 = param_9 + iVar4 * 0x114 + 0x3c;
    uVar7 = FUN_8012da90(iVar4,*(undefined4 *)(param_9 + 0x824));
    uVar7 = FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6,1,iVar3
                         ,iVar5,iVar2,param_14,param_15,param_16);
    FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,1,iVar3,iVar5,
                 iVar2,param_14,param_15,param_16);
  }
  if (4 < *(int *)(param_9 + 0x7c8)) {
    iVar2 = *(int *)(param_9 + 0xc);
    iVar5 = *(int *)(param_9 + 0x810) + -2 + iVar2;
    iVar3 = *(int *)(param_9 + 0x810) + 2 + iVar2;
    iVar5 = iVar5 - (iVar5 / iVar2) * iVar2;
    iVar6 = iVar3 - (iVar3 / iVar2) * iVar2;
    iVar4 = param_9 + iVar5 * 0x114 + 0x3c;
    FUN_8012da90(iVar4,*(undefined4 *)(param_9 + 0x818));
    iVar6 = param_9 + iVar6 * 0x114 + 0x3c;
    uVar7 = FUN_8012da90(iVar6,*(undefined4 *)(param_9 + 0x828));
    uVar7 = FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,1,iVar3
                         ,iVar5,iVar2,param_14,param_15,param_16);
    FUN_8012d884(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6,1,iVar3,iVar5,
                 iVar2,param_14,param_15,param_16);
  }
  iVar3 = 0;
  do {
    FUN_80100d00(*(int **)(param_9 + 0x818));
    iVar3 = iVar3 + 1;
    param_9 = param_9 + 4;
  } while (iVar3 < 5);
  return;
}
