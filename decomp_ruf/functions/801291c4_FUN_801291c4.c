// ===== 801291c4 FUN_801291c4 =====

undefined4
FUN_801291c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,int *param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 extraout_r4;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  
  iVar3 = DAT_80339e24;
  iVar2 = DAT_80339e20;
  iVar1 = DAT_80339e1c;
  puVar8 = &DAT_80339e18;
  uVar9 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,&DAT_80339e18,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_80119d6c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x1e8),extraout_r4,puVar8,param_12,param_13,param_14,
               param_15,param_16);
  uVar9 = (**(code **)(*(int *)(param_9 + 0x1c8) + 0x14))(param_9 + 0x1a0);
  uVar4 = FUN_801894d8((int *)(param_9 + 0x1a0),0);
  uVar5 = uVar4;
  FUN_801e61b4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,iVar1,
               uVar4,param_12,param_13,param_14,param_15,param_16);
  uVar9 = FUN_80119ffc(param_9 + 0x1e8,uVar4);
  uVar9 = FUN_801e5c20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar9 >> 0x20),(int)uVar9,uVar5,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_801894d8((int *)(param_9 + 0x1a0),1);
  uVar9 = FUN_801e61b4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xb8,
                       iVar2,uVar5,param_12,param_13,param_14,param_15,param_16);
  uVar9 = FUN_801e5c20(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar9 >> 0x20),(int)uVar9,uVar5,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_801894d8((int *)(param_9 + 0x1a0),2);
  uVar9 = FUN_801e61b4(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 300,
                       iVar3,uVar5,param_12,param_13,param_14,param_15,param_16);
  uVar9 = FUN_801e5c20(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar9 >> 0x20),(int)uVar9,uVar5,param_12,param_13,param_14,
                       param_15,param_16);
  piVar6 = FUN_800f92e8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x607);
  *(int **)(param_9 + 0x62c) = piVar6;
  FUN_801f0e3c((undefined4 *)(param_9 + 0x638),piVar6);
  FUN_801f100c((int *)(param_9 + 0x638),-0x7fcc6144);
  FUN_801f10b8(param_9 + 0x638,0);
  *(undefined4 *)(param_9 + 0x634) = 0;
  puVar7 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_80363448;
  }
  FUN_800f8658(param_9 + 0x5f0,(int)puVar7);
  puVar7 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_80363424;
  }
  FUN_800f8658(param_9 + 0x5f0,(int)puVar7);
  puVar7 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_80363400;
  }
  FUN_800f8658(param_9 + 0x5f0,(int)puVar7);
  FUN_800f8348((undefined4 *)(param_9 + 0x5f0),0);
  *(undefined4 *)(param_9 + 0x688) = 0;
  return 1;
}
