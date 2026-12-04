// ===== 802ed8b0 FUN_802ed8b0 =====

void FUN_802ed8b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int *param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  if ((uint)param_10[2] < 0x80000000) {
    FUN_802ddfb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_10,
                 param_11,param_10[2],param_13,param_14,param_15,param_16);
  }
  puVar3 = (undefined4 *)FUN_802de0c8((int)param_10,param_11);
  puVar5 = (undefined2 *)*puVar3;
  uVar4 = param_9[6];
  *param_9 = *(undefined4 *)(puVar5 + 4);
  uVar1 = *puVar5;
  *(undefined2 *)(param_9 + 2) = puVar5[1];
  *(undefined2 *)((int)param_9 + 10) = uVar1;
  uVar2 = *(int *)(puVar5 + 2) << 0x1c;
  param_9[6] = uVar2 | uVar4 & 0xfffffff;
  puVar5 = (undefined2 *)puVar3[1];
  if (puVar5 == (undefined2 *)0x0) {
    param_9[1] = 0;
    param_9[6] = uVar2 | uVar4 & 0xfff9fff;
    *(undefined2 *)((int)param_9 + 0x16) = 0;
  }
  else {
    param_9[1] = *(undefined4 *)(puVar5 + 4);
    param_9[6] = (*(uint *)(puVar5 + 2) & 3) << 0xd | uVar2 | uVar4 & 0xfff9fff;
    *(undefined2 *)((int)param_9 + 0x16) = *puVar5;
  }
  return;
}
