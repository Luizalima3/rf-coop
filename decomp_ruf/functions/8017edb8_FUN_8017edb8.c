// ===== 8017edb8 FUN_8017edb8 =====

void FUN_8017edb8(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  uint uVar4;
  wchar_t *pwVar5;
  bool bVar6;
  ushort local_28;
  undefined1 local_26;
  undefined1 local_25;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18 [5];
  
  bVar6 = (float)param_1[0x22] + (float)param_1[0x2a] <= FLOAT_80575058;
  param_1[0x22] = (int)((float)param_1[0x22] + (float)param_1[0x2a]);
  if (bVar6) {
    local_1c = FLOAT_80575048;
    local_20 = FLOAT_80575048;
    local_24 = FLOAT_80575048;
    FUN_8017e408((double)(float)param_1[0x22],(float *)(param_1 + 0x2d),&local_24);
    (**(code **)(*param_1 + 0x1c))(param_1,&local_24);
  }
  else {
    local_18[0] = DAT_8033a8d8;
    local_18[1] = DAT_8033a8dc;
    local_18[2] = DAT_8033a8e0;
    local_18[3] = DAT_8033a8e4;
    local_26 = 1;
    local_28 = (ushort)local_18[param_1[0x1d]];
    local_25 = 10;
    iVar1 = FUN_80082354(&local_28);
    if (iVar1 == 0) {
      FUN_8017f998((int)param_1,param_1 + 0x24);
      uVar4 = FUN_800d595c(-0x7fc2fce0);
      bVar6 = false;
      if ((uVar4 == 1) || (uVar4 == 2)) {
        bVar6 = true;
      }
      if (!bVar6) {
        pwVar5 = FUN_801412f8(0xb,0x12,(int *)0x0);
        FUN_80052ea0((int)pwVar5,2,0xffffffff,0,0x80,0,3);
      }
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_800d783c(0xe,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      FUN_8017d0d0(-0x7fb8a1dc,(int)param_1);
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0xc31,pfVar3);
      FUN_8017fde4(param_1[0x20],1);
      param_1[0x20] = 8;
    }
  }
  return;
}
