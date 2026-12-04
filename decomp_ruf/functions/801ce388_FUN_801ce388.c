// ===== 801ce388 FUN_801ce388 =====

void FUN_801ce388(int *param_1,int param_2)

{
  bool bVar3;
  int *piVar1;
  undefined4 *puVar2;
  int iVar4;
  double dVar5;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if (param_2 == 2) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    local_44 = *puVar2;
    local_40 = puVar2[1];
    local_3c = puVar2[2];
    FUN_800d783c(0xfa,&local_44,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      if (param_1[0x34c] == 0) {
        local_18 = FLOAT_80575ea8;
        local_1c = FLOAT_80575ea8;
        local_20 = FLOAT_80575ea8;
        bVar3 = FUN_801e87c8(param_1,param_1[0x1c],0x38,&local_20);
        if (bVar3) {
          piVar1 = FUN_800d7768(param_1[0x34b],&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
          param_1[0x34c] = (int)piVar1;
          if (piVar1 != (int *)0x0) {
            dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
            local_58 = (float)dVar5;
            local_2c = FLOAT_80575ea8;
            local_24 = FLOAT_80575ea8;
            local_5c = FLOAT_80575ea8;
            local_54 = FLOAT_80575ea8;
            local_28 = local_58;
            FUN_801582b4((int *)param_1[0x34c],&local_5c);
            iVar4 = param_1[0x34c];
            *(undefined4 *)(iVar4 + 0x20) = 0xfc9;
            *(undefined4 *)(iVar4 + 0x24) = 0;
          }
        }
      }
    }
    else if (-1 < param_2) {
      local_30 = FLOAT_80575ea8;
      local_34 = FLOAT_80575ea8;
      local_38 = FLOAT_80575ea8;
      if (DAT_8035653c == 0) {
        piVar1 = FUN_800d783c(0xf4,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      else {
        piVar1 = FUN_800d7768(0xf4,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80157f70((int)piVar1,0x4b);
        piVar1[8] = 0xfc9;
        piVar1[9] = 0;
      }
    }
  }
  else if ((param_2 < 4) && (param_1[0x3b3] == 0)) {
    local_50 = FLOAT_80575f2c;
    local_4c = FLOAT_80575f30;
    local_48 = FLOAT_80575ea8;
    local_68 = FLOAT_80575f2c;
    local_64 = FLOAT_80575f30;
    local_60 = FLOAT_80575ea8;
    iVar4 = FUN_800d7758(0x31,&local_68,(float *)&DAT_804890c8,&DAT_804b15c0);
    param_1[0x3b3] = iVar4;
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x20) = 0xdc6;
      *(undefined4 *)(iVar4 + 0x24) = 0;
    }
  }
  return;
}
