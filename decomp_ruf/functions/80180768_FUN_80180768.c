// ===== 80180768 FUN_80180768 =====

void FUN_80180768(int *param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
  local_24 = *pfVar2;
  local_20 = pfVar2[1];
  local_1c = pfVar2[2];
  dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  local_28 = (float)dVar6;
  FUN_80182788((int)param_1,(float *)(param_1 + 0x5d));
  FUN_8018287c((int)param_1,(float *)(param_1 + 0x5e));
  FUN_801828ec((int)param_1,(float *)(param_1 + 0x5d));
  iVar3 = FUN_801826e0((int)param_1,&local_24,&local_28);
  iVar4 = FUN_8018095c((int)param_1);
  iVar4 = FUN_80180ae4((int)param_1,(uint)(iVar4 != 0),1);
  if (iVar4 == 1) {
    if (param_1[0x3f] == 0x52) {
      param_1[0x5c] = 1;
    }
    else if (param_1[0x3f] == 0x53) {
      fVar1 = *(float *)(*(int *)(DAT_804863d8 + 0x70) + 0x54);
      if ((fVar1 < (float)param_1[0x4c]) || ((float)param_1[0x4d] < fVar1)) {
        if (param_1[0x5c] != 2) {
          param_1[0x5c] = 1;
        }
      }
      else {
        param_1[0x5c] = 2;
      }
      uVar5 = FUN_800a8624(0xffffffff);
      if (uVar5 != 0) {
        param_1[0x5c] = 2;
      }
    }
  }
  (**(code **)(*param_1 + 0x24))((double)local_28,param_1);
  FUN_801816c0(param_1,&local_24);
  if (iVar3 == 0) {
    dVar6 = (double)FUN_80089fc8((double)local_24,(double)local_1c,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_20 = (float)dVar6;
  }
  FUN_80182984((int)param_1,(int)&local_24);
  param_1[1] = (int)local_24;
  param_1[2] = (int)local_20;
  param_1[3] = (int)local_1c;
  FUN_80180988(param_1,iVar4);
  return;
}
