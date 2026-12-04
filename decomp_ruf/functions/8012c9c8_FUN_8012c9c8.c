// ===== 8012c9c8 FUN_8012c9c8 =====

void FUN_8012c9c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 extraout_f1;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  *(undefined4 *)(param_9 + 0x810) = 0;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0,1,
               param_12,param_13,param_14,param_15,param_16);
  puVar2 = (undefined4 *)FUN_801f0d34(0x50);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801f0da4((int)puVar2);
  }
  *(undefined4 **)(param_9 + 0x814) = puVar2;
  uVar4 = FUN_801f0e3c(puVar2,*(undefined4 *)(param_9 + 0x2c));
  uVar3 = FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x2c),s_Lnk_lArwU_8033a014,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x830) = uVar3;
  uVar3 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x2c),s_Lnk_lArwD_8033a01e,param_12,param_13
                       ,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x888) = uVar3;
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_803636a8;
  }
  FUN_800f8658(param_9 + 0x7cc,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363684;
  }
  FUN_800f8658(param_9 + 0x7cc,(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363660;
  }
  FUN_800f8658(param_9 + 0x7cc,(int)puVar2);
  uVar4 = FUN_800f8348((undefined4 *)(param_9 + 0x7cc),2);
  uVar3 = 1;
  if (*(int *)(param_9 + 0xc) == 7) {
    uVar3 = 5;
  }
  else if (*(int *)(param_9 + 0xc) == 6) {
    uVar3 = 5;
  }
  *(undefined4 *)(param_9 + 0x7c8) = uVar3;
  FUN_801e5b50(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0x38),0x644,FUN_8012cb64,param_9,param_13,param_14,param_15
               ,param_16);
  return;
}
