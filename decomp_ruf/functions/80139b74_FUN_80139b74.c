// ===== 80139b74 FUN_80139b74 =====

void FUN_80139b74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,uint param_10,char *param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = param_12;
  piVar1 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                        param_11,0,param_12,param_13,param_14,param_15,param_16);
  *param_9 = (int)piVar1;
  piVar1[0x35] = 0;
  uVar6 = FUN_80163f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 1,
                       *param_9,&DAT_80571250,iVar5,param_13,param_14,param_15,param_16);
  param_9[3] = 1;
  uVar4 = 1;
  uVar6 = FUN_800fed0c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,0,1,
                       iVar5,param_13,param_14,param_15,param_16);
  FUN_80103564(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,
               -(*(byte *)(*(int *)(*param_9 + 0x10) + 0xbb) & 4) >> 0x1f,uVar4,iVar5,param_13,
               param_14,param_15,param_16);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363bc8;
  }
  FUN_800f8658((int)(param_9 + 5),(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363ba4;
  }
  FUN_800f8658((int)(param_9 + 5),(int)puVar2);
  puVar2 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80363b80;
  }
  FUN_800f8658((int)(param_9 + 5),(int)puVar2);
  if ((DAT_8049dfa4 & 1 << param_12) == 0) {
    uVar6 = FUN_800f8348(param_9 + 5,1);
    uVar3 = extraout_r4_00;
  }
  else {
    uVar6 = FUN_800f8348(param_9 + 5,0);
    uVar3 = extraout_r4;
  }
  param_9[0x14] = param_12;
  FUN_80139d00(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,uVar4,
               iVar5,param_13,param_14,param_15,param_16);
  return;
}
