// ===== 801b0310 FUN_801b0310 =====

/* WARNING: Removing unreachable block (ram,0x801b0548) */
/* WARNING: Removing unreachable block (ram,0x801b0320) */

uint FUN_801b0310(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int *param_10)

{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  double dVar5;
  undefined8 extraout_f1;
  double dVar6;
  int local_48;
  int local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  iVar1 = *(int *)(param_9 + 8);
  if (iVar1 == 1) {
    FUN_801b0204(param_9,(int)param_10);
    if (FLOAT_80575b38 <= *(float *)(param_10[0x1c] + 0x54)) {
      FUN_80157f30((int *)(param_9 + 0xf0));
      if (*(int *)(param_9 + 0x54) != 0) {
        FUN_80070068(param_9 + 0xc);
      }
      *(int *)(param_9 + 8) = *(int *)(param_9 + 8) + 1;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_34 = *pfVar3;
    local_30 = pfVar3[1];
    local_2c = pfVar3[2];
    dVar5 = FUN_801c3248(param_10,&local_34,(float *)&DAT_804dc8b0);
    dVar6 = (double)(float)(dVar5 * (double)FLOAT_80575b60);
    dVar5 = (double)(**(code **)(*param_10 + 0x2c))(param_10);
    (**(code **)(*param_10 + 0x24))((double)(float)(dVar6 + dVar5),param_10);
    if (FLOAT_80575b68 <= *(float *)(param_10[0x1c] + 0x54)) {
      local_44 = param_10[0x54];
      local_48 = 10;
      dVar5 = FUN_8014a130(&local_48,0);
      dVar5 = (double)(float)(dVar5 / (double)FLOAT_80575b24);
      uStack_24 = FUN_801495bc(&local_44);
      uStack_24 = uStack_24 ^ 0x80000000;
      local_28 = 0x43300000;
      dVar5 = (double)(float)(dVar5 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) -
                                                     DOUBLE_80575ae8));
      FUN_8006f570((double)FLOAT_80575b44,dVar5,param_9 + 0xc,0,&DAT_804890c8,param_10,0,0x845);
      local_40 = FLOAT_80575af4;
      local_3c = FLOAT_80575b6c;
      local_38 = FLOAT_80575af4;
      FUN_800701d4(param_9 + 0xc,param_10[0x1c],0xa8,&local_40);
      if (*(int *)(param_9 + 0x54) == 0) {
        FUN_8006ff58(param_9 + 0xc);
      }
      puVar4 = (undefined4 *)(**(code **)(*param_10 + 0x28))(param_10);
      FUN_800d7908(extraout_f1,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,0xf9,puVar4,
                   (undefined4 *)(param_9 + 0xf0));
      FUN_80157f78((double)FLOAT_80575af0,(int *)(param_9 + 0xf0));
      FUN_801b0204(param_9,(int)param_10);
      FUN_8010a75c(-0x7fb46260,0x24bc);
      FUN_801c35dc((int)param_10,0x24b8);
      *(int *)(param_9 + 8) = *(int *)(param_9 + 8) + 1;
    }
  }
  uVar2 = countLeadingZeros(param_10[0x44]);
  return uVar2 >> 5;
}
