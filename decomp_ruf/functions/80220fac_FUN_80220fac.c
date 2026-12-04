// ===== 80220fac FUN_80220fac =====

undefined4
FUN_80220fac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&DAT_804b9d30,
               0x804c0000,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_9;
    *puVar1 = &DAT_80378a24;
  }
  puVar2 = (undefined4 *)FUN_800f80f8(0x78);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80378a00;
    FUN_801f0da4((int)(puVar2 + 9));
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar1);
  uVar6 = FUN_800f8658(param_9 + 0x44,(int)puVar2);
  piVar3 = FUN_800f92e8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x602);
  *(int **)(param_9 + 0x80) = piVar3;
  *(undefined4 *)(param_9 + 0x84) = 0;
  iVar4 = FUN_8011aff4();
  if (iVar4 != 0) {
    iVar4 = 0;
    iVar5 = 3;
    do {
      if ((DAT_8049dfa4 & 1 << iVar4) != 0) {
        *(undefined4 *)(param_9 + 0x84) = 1;
        break;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  puVar1[8] = *(undefined4 *)(param_9 + 0x84);
  puVar2[8] = *(undefined4 *)(param_9 + 0x84);
  FUN_800f8544((int *)(param_9 + 0x44),1);
  return 1;
}
