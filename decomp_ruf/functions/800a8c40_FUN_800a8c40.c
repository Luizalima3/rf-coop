// ===== 800a8c40 FUN_800a8c40 =====

undefined4 FUN_800a8c40(int *param_1)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  
  piVar4 = (int *)param_1[0xbd];
  if ((float)param_1[0xb8] <= (float)piVar4[2]) {
    if (((float)param_1[0xb7] < -(float)(DOUBLE_80572b80 * (double)(float)piVar4[1])) ||
       ((float)(DOUBLE_80572b80 * (double)(float)piVar4[1]) < (float)param_1[0xb7])) {
      uVar1 = 0;
    }
    else {
      if (param_1[0xba] == 0) {
        param_1[0xba] = 1;
        pfVar2 = (float *)(**(code **)(*(int *)param_1[0x69] + 0x28))();
        local_7c = *pfVar2;
        local_78 = pfVar2[1];
        local_74 = pfVar2[2];
        local_60 = FLOAT_80572b78;
        local_64 = FLOAT_80572b78;
        local_68 = FLOAT_80572b78;
        local_28 = FLOAT_80572b78;
        local_2c = FLOAT_80572b78;
        local_30 = FLOAT_80572b78;
        local_70 = 0;
        local_5c = DAT_804890c8;
        local_58 = DAT_804890cc;
        local_54 = DAT_804890d0;
        local_3c = DAT_804890c8;
        local_38 = DAT_804890cc;
        local_34 = DAT_804890d0;
        local_14 = 0;
        local_10 = 0;
        local_6c = FLOAT_80572b88;
        local_18 = FLOAT_80572b78;
        local_1c = FLOAT_80572b78;
        local_20 = FLOAT_80572b78;
        local_24 = FLOAT_80572b78;
        local_44 = FLOAT_80572b78;
        local_48 = FLOAT_80572b78;
        local_4c = FLOAT_80572b78;
        local_50 = FLOAT_80572b78;
        local_c = param_1;
        pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
        local_88 = *pfVar2;
        local_80 = pfVar2[2];
        local_84 = FLOAT_80572b78;
        local_78 = FLOAT_80572b78;
        iVar3 = FUN_8008c458(&DAT_8046d8c8,&local_70,&local_7c,&local_88,param_1[0x2f],0xffff);
        if (iVar3 != 0) {
          param_1[0xba] = 2;
        }
      }
      if ((*piVar4 == 0) || (param_1[0xba] != 2)) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
