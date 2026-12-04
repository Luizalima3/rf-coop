// ===== 80124ee4 FUN_80124ee4 =====

undefined4
FUN_80124ee4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  int iVar3;
  undefined8 uVar4;
  
  if (*(int **)(param_9 + 0x7b0) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x7b0),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  uVar1 = FUN_800f857c((int *)(param_9 + 4),1);
  (**(code **)(*(int *)(*(int *)(param_9 + 0xc48) + 0x28) + 0x18))();
  uVar4 = (**(code **)(*(int *)(*(int *)(param_9 + 0xc4c) + 0x28) + 0x18))();
  iVar3 = *(int *)(param_9 + 0xc48);
  iVar2 = FUN_8012542c(param_9);
  if (iVar2 == iVar3) {
    *(undefined4 *)(iVar3 + 0x454) = 1;
    *(undefined4 *)(*(int *)(param_9 + 0xc4c) + 0x454) = 0;
  }
  else {
    *(undefined4 *)(iVar3 + 0x454) = 0;
    *(undefined4 *)(*(int *)(param_9 + 0xc4c) + 0x454) = 1;
  }
  iVar2 = FUN_80126278(*(int *)(param_9 + 0xc4c));
  *(int *)(DAT_80571398 + 200) = iVar2;
  iVar2 = FUN_8012630c(*(int *)(param_9 + 0xc4c));
  *(int *)(DAT_80571398 + 0x1a4) = iVar2;
  iVar2 = DAT_80571398;
  iVar3 = *(int *)(param_9 + 0xc4c);
  *(undefined4 *)(DAT_80571398 + 0x1a8) = *(undefined4 *)(iVar3 + 0xc);
  uVar4 = FUN_8014b36c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c
                       ,iVar2,iVar3,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80119f48(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),extraout_r4,iVar3,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_80209050(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x5c8),extraout_r4_00,iVar3,param_12,param_13,param_14,
               param_15,param_16);
  uVar4 = (**(code **)(*(int *)(param_9 + 0x7dc) + 0x18))(param_9 + 0x7b4);
  uVar4 = FUN_80190ff8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5e0
                       ,extraout_r4_01,iVar3,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xb9c),extraout_r4_02,iVar3,param_12,param_13,
                       param_14,param_15,param_16);
  uVar4 = FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xbd4),extraout_r4_03,iVar3,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f030(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0xc0c),extraout_r4_04,iVar3,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80103018();
  (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  return uVar1;
}
