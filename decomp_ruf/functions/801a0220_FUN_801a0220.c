// ===== 801a0220 FUN_801a0220 =====

void FUN_801a0220(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  double dVar4;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  if ((int *)param_1[0x572] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x572]);
  }
  if (param_2 == 0x4d) {
    bVar1 = false;
    if ((0x275 < param_1[0x170]) && (param_1[0x170] < 0x27b)) {
      bVar1 = true;
    }
    if (((bVar1) && (DAT_80499178 != 0)) && (param_1[0xa4] != 5)) {
      local_18 = FLOAT_80575830;
      local_1c = FLOAT_80575830;
      local_20 = FLOAT_80575830;
      local_24 = FLOAT_80575830;
      local_28 = FLOAT_80575830;
      local_2c = FLOAT_80575830;
      iVar2 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_20,200,&DAT_804890c8);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_20,0,&DAT_804890c8);
        if (iVar2 == 0) {
          (**(code **)(*param_1 + 0x34))(param_1,&local_20,0x15,&DAT_804890c8);
          dVar4 = (double)(**(code **)(*param_1 + 0x44))(param_1,0x15);
        }
        else {
          dVar4 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,0);
        }
      }
      else {
        dVar4 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,200);
      }
      local_28 = (float)dVar4;
      piVar3 = FUN_800d7768(0x4d,&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x572] = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        local_38 = local_2c;
        local_34 = local_28;
        local_30 = local_24;
        FUN_801582b4((int *)param_1[0x572],&local_38);
      }
    }
  }
  else if ((((param_2 == 0) || (param_2 == 1)) || (param_2 == 2)) ||
          (((param_2 == 3 || (param_2 == 4)) || (param_2 == 5)))) {
    iVar2 = FUN_800d7ac8(param_2,&DAT_804890c8,&DAT_804890c8);
    param_1[0x572] = iVar2;
  }
  return;
}
