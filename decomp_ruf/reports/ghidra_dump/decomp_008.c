// ===== 801086dc FUN_801086dc =====

undefined4 FUN_801086dc(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990ae);
  return 1;
}



// ===== 80108710 FUN_80108710 =====

undefined4 FUN_80108710(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990af);
  return 1;
}



// ===== 80108744 FUN_80108744 =====

undefined4 FUN_80108744(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990b0);
  return 1;
}



// ===== 80108778 FUN_80108778 =====

undefined4 FUN_80108778(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990b1);
  return 1;
}



// ===== 801087ac FUN_801087ac =====

undefined4 FUN_801087ac(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990b2);
  return 1;
}



// ===== 801087e0 FUN_801087e0 =====

undefined4 FUN_801087e0(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990b3);
  return 1;
}



// ===== 80108814 FUN_80108814 =====

undefined4 FUN_80108814(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990b4);
  return 1;
}



// ===== 80108848 FUN_80108848 =====

undefined4 FUN_80108848(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990b5);
  return 1;
}



// ===== 8010887c FUN_8010887c =====

undefined4 FUN_8010887c(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990b8);
  return 1;
}



// ===== 801088b0 FUN_801088b0 =====

undefined4 FUN_801088b0(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990ba);
  return 1;
}



// ===== 801088e4 FUN_801088e4 =====

undefined4 FUN_801088e4(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990bc);
  return 1;
}



// ===== 80108918 FUN_80108918 =====

undefined4 FUN_80108918(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990be);
  return 1;
}



// ===== 8010894c FUN_8010894c =====

undefined4 FUN_8010894c(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990c0);
  return 1;
}



// ===== 80108980 FUN_80108980 =====

undefined4 FUN_80108980(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990c2);
  return 1;
}



// ===== 801089b4 FUN_801089b4 =====

undefined4 FUN_801089b4(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990c4);
  return 1;
}



// ===== 801089e8 FUN_801089e8 =====

undefined4 FUN_801089e8(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990c6);
  return 1;
}



// ===== 80108a1c FUN_80108a1c =====

undefined4 FUN_80108a1c(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990c8);
  return 1;
}



// ===== 80108a50 FUN_80108a50 =====

undefined4 FUN_80108a50(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_804990ca);
  return 1;
}



// ===== 80108a84 FUN_80108a84 =====

undefined4 FUN_80108a84(int *param_1)

{
  FUN_80100bb4(param_1,0,DAT_80499090);
  return 1;
}



// ===== 80108ab8 FUN_80108ab8 =====

undefined4 FUN_80108ab8(int *param_1)

{
  FUN_80100bb4(param_1,0,(uint)DAT_8049908e);
  return 1;
}



// ===== 80108aec FUN_80108aec =====

undefined4 FUN_80108aec(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xa8) + (uint)DAT_804990a0;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x2c) + (uint)DAT_804990a0);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (99 < (int)uVar2) {
    uVar2 = 99;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 80108c2c FUN_80108c2c =====

undefined4 FUN_80108c2c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xb8) + (uint)DAT_804990a0;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x3c) + (uint)DAT_804990a0);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (99 < (int)uVar2) {
    uVar2 = 99;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 80108d6c FUN_80108d6c =====

undefined4 FUN_80108d6c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xb0) + (uint)DAT_804990a2;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x34) + (uint)DAT_804990a2);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (99 < (int)uVar2) {
    uVar2 = 99;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 80108eac FUN_80108eac =====

undefined4 FUN_80108eac(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xc0) + (uint)DAT_804990a2;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x44) + (uint)DAT_804990a2);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (99 < (int)uVar2) {
    uVar2 = 99;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 80108fec FUN_80108fec =====

undefined4 FUN_80108fec(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xac) + (uint)DAT_804990a1;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x30) + (uint)DAT_804990a1);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (99 < (int)uVar2) {
    uVar2 = 99;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 8010912c FUN_8010912c =====

undefined4 FUN_8010912c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xbc) + (uint)DAT_804990a1;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x40) + (uint)DAT_804990a1);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (99 < (int)uVar2) {
    uVar2 = 99;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 8010926c FUN_8010926c =====

undefined4 FUN_8010926c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xb4) + (uint)DAT_804990a3;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x38) + (uint)DAT_804990a3);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (99 < (int)uVar2) {
    uVar2 = 99;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 801093ac FUN_801093ac =====

undefined4 FUN_801093ac(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xc4) + (uint)DAT_804990a3;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x48) + (uint)DAT_804990a3);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (99 < (int)uVar2) {
    uVar2 = 99;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 801094ec FUN_801094ec =====

undefined4 FUN_801094ec(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x98) + (uint)DAT_80499082;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x1c) + (uint)DAT_80499082);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (999 < (int)uVar2) {
    uVar2 = 999;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 8010962c FUN_8010962c =====

undefined4 FUN_8010962c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x9c) + (uint)DAT_80499084;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x20) + (uint)DAT_80499084);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (999 < (int)uVar2) {
    uVar2 = 999;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 8010976c FUN_8010976c =====

undefined4 FUN_8010976c(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar2 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0xa0) + (uint)DAT_80499086;
  iVar3 = uVar2 - (*(int *)(*(int *)(DAT_80571398 + 0x38) + 0x24) + (uint)DAT_80499086);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (999 < (int)uVar2) {
    uVar2 = 999;
  }
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_18 = *(undefined4 *)(iVar1 + 0x18);
  local_14 = *(undefined4 *)(iVar1 + 0x1c);
  if (iVar3 < 1) {
    if (iVar3 < 0) {
      FUN_80004338((uint)&local_18,0x805740b0,8);
    }
    else {
      FUN_80004338((uint)&local_18,0x805740c0,8);
    }
  }
  else {
    FUN_80004338((uint)&local_18,0x805740b8,8);
  }
  *(undefined2 *)(iVar1 + 0x18) = local_18._0_2_;
  *(undefined2 *)(iVar1 + 0x1a) = local_18._2_2_;
  *(undefined2 *)(iVar1 + 0x1c) = local_14._0_2_;
  *(undefined2 *)(iVar1 + 0x1e) = local_14._2_2_;
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 801098ac FUN_801098ac =====

undefined4 FUN_801098ac(int *param_1)

{
  int iVar1;
  short *psVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xcd),8);
  psVar2 = (short *)FUN_800cd694(iVar1);
  local_18 = DAT_805740a8;
  local_17 = DAT_805740a9;
  local_16 = DAT_805740aa;
  local_15 = DAT_805740ab;
  FUN_801007d0((double)FLOAT_805740c8,param_1,psVar2,&local_18);
  return 1;
}



// ===== 80109920 FUN_80109920 =====

undefined4 FUN_80109920(undefined4 *param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  int iVar3;
  short asStack_38 [22];
  
  iVar1 = FUN_800f8ebc((short *)&DAT_804990e6,asStack_38,-1);
  asStack_38[iVar1] = 0x20;
  pwVar2 = FUN_801412f8(0xd,0x5d,(int *)0x0);
  iVar3 = FUN_800f8ebc(pwVar2,asStack_38 + iVar1 + 1,-1);
  asStack_38[iVar1 + iVar3 + 1] = 0;
  thunk_FUN_801006a4(param_1,asStack_38,0);
  return 1;
}



// ===== 801099d4 FUN_801099d4 =====

undefined4 FUN_801099d4(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(DAT_80571398 + 0x100);
  if (iVar1 == 7) {
    uVar2 = (uint)DAT_804990b5;
    goto LAB_80109a58;
  }
  if (iVar1 < 7) {
    if (5 < iVar1) {
      uVar2 = (uint)DAT_804990b4;
      goto LAB_80109a58;
    }
    if (-1 < iVar1) {
      uVar2 = (uint)DAT_804990b2;
      goto LAB_80109a58;
    }
  }
  else if (iVar1 < 9) {
    uVar2 = (uint)DAT_804990b3;
    goto LAB_80109a58;
  }
  uVar2 = 0;
LAB_80109a58:
  FUN_80100bb4(param_1,0,uVar2);
  return 1;
}



// ===== 80109a74 FUN_80109a74 =====

undefined4 FUN_80109a74(undefined4 *param_1)

{
  wchar_t *pwVar1;
  
  pwVar1 = FUN_801412f8(0xd,*(int *)(DAT_80571398 + 0x1c0) + 100,(int *)0x0);
  FUN_801006a4(param_1,pwVar1,0);
  return 1;
}



// ===== 80109b34 FUN_80109b34 =====

void FUN_80109b34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11)

{
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_00000008;
  
  if (param_9 == 0x1b) {
    FUN_800a7228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x1b,
                 &LAB_80109ac8,2,param_10,param_11,in_r9,in_r10,in_stack_00000008);
    return;
  }
  return;
}



// ===== 80109b64 FUN_80109b64 =====

void FUN_80109b64(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    FUN_800b5248((double)FLOAT_805740d0,param_1,param_2,0,0,0,0);
    return;
  }
  FUN_800b5248((double)FLOAT_805740d0,param_1,param_2,0,1,0,0);
  return;
}



// ===== 80109b9c FUN_80109b9c =====

undefined4 * FUN_80109b9c(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_80361608;
  return param_1;
}



// ===== 80109bd8 FUN_80109bd8 =====

/* WARNING: Removing unreachable block (ram,0x8010a4f4) */
/* WARNING: Removing unreachable block (ram,0x80109be8) */

undefined4
FUN_80109bd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,int param_10,uint *param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  byte bVar9;
  undefined4 uVar8;
  int iVar10;
  double dVar11;
  double dVar12;
  int local_98;
  int local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  uint local_58;
  undefined1 local_54;
  undefined1 local_53;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  uint local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  if (param_10 == 0x10c) {
    piVar5 = (int *)FUN_800a5f14(*param_11);
    if (piVar5 != (int *)0x0) {
      uVar8 = (**(code **)(*piVar5 + 0x1c4))();
      FUN_80109b64((int)piVar5,uVar8,param_11[1]);
    }
  }
  else if (param_10 < 0x10c) {
    if (param_10 == 0xec) {
      uStack_34 = param_11[1] ^ 0x80000000;
      dVar11 = (double)((FLOAT_805740d8 *
                        (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_805740e8)) /
                       FLOAT_805740dc);
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x24))(dVar11);
      }
    }
    else if (param_10 < 0xec) {
      if (param_10 == 0xd3) {
        local_68 = (float)((double)CONCAT44(0x43300000,param_11[1] ^ 0x80000000) - DOUBLE_805740e8);
        uStack_34 = param_11[2] ^ 0x80000000;
        local_64 = (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_805740e8);
        uStack_2c = param_11[3] ^ 0x80000000;
        local_60 = (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_805740e8);
        local_58 = param_11[4];
        local_5c = FLOAT_805740d4;
        local_54 = 0;
        local_53 = 0;
        piVar5 = FUN_800eb4f0(*param_11,0,&local_68,0);
        FUN_8007b03c(&DAT_8046ad74,piVar5);
        piVar5[0x57] = DAT_8046ad78;
        piVar5[0x21] = (int)local_68;
        piVar5[0x22] = (int)local_64;
        piVar5[0x23] = (int)local_60;
        piVar5[1] = (int)local_68;
        piVar5[2] = (int)local_64;
        piVar5[3] = (int)local_60;
        (**(code **)(*piVar5 + 0x1a0))(piVar5);
      }
      else if (param_10 < 0xd3) {
        if (param_10 != 0x23) {
          return 2;
        }
        local_50 = (float)((double)CONCAT44(0x43300000,param_11[1] ^ 0x80000000) - DOUBLE_805740e8);
        uStack_2c = param_11[2] ^ 0x80000000;
        local_4c = (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_805740e8);
        uStack_34 = param_11[3] ^ 0x80000000;
        local_48 = (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_805740e8);
        local_40 = param_11[4];
        local_44 = FLOAT_805740d4;
        local_3c = 0;
        local_3b = 0;
        FUN_800eb44c(DOUBLE_805740e8,(double)FLOAT_805740d4,param_3,param_4,param_5,param_6,param_7,
                     param_8,*param_11,4);
        FUN_8010a6e0(-0x7fb46260);
        piVar5 = FUN_800eb4f0(*param_11,0,&local_50,0);
        FUN_8007b03c(&DAT_8046ad74,piVar5);
        piVar5[0x57] = DAT_8046ad78;
        if (-1 < piVar5[0x52]) {
          piVar5[0x52] = piVar5[0x52] | 0x400000;
          *(undefined1 *)(piVar5 + 0x58b) = 0;
        }
      }
      else if (param_10 == 0xdf) {
        piVar5 = (int *)FUN_800a5f14(*param_11);
        if (piVar5 != (int *)0x0) {
          uStack_2c = param_11[2] ^ 0x80000000;
          uStack_34 = param_11[1] ^ 0x80000000;
          local_7c = (float)((double)(CONCAT44(local_38,param_11[3]) ^ 0x80000000) - DOUBLE_805740e8
                            );
          local_80 = (float)((double)(CONCAT44(local_30,param_11[2]) ^ 0x80000000) - DOUBLE_805740e8
                            );
          local_84 = (float)((double)(CONCAT44(local_38,param_11[1]) ^ 0x80000000) - DOUBLE_805740e8
                            );
          pfVar7 = (float *)(**(code **)(*piVar5 + 0x28))();
          local_90 = local_84;
          local_8c = local_80;
          local_88 = local_7c;
          FUN_802343a4(&local_90,pfVar7,&local_90);
          uStack_2c = param_11[4] ^ 0x80000000;
          dVar12 = (double)((float)((double)(CONCAT44(local_30,param_11[4]) ^ 0x80000000) -
                                   DOUBLE_805740e8) / FLOAT_805740e0);
          local_98 = (**(code **)(*piVar5 + 0x19c))(piVar5);
          dVar11 = FUN_8014995c(&local_98);
          FUN_800b2cdc((double)(float)(dVar12 * dVar11),(int)piVar5,&local_84,0,0,0,0);
        }
      }
      else {
        if (param_10 < 0xdf) {
          return 2;
        }
        if (param_10 < 0xeb) {
          return 2;
        }
        iVar6 = FUN_800a5f14(*param_11);
        dVar11 = DOUBLE_805740e8;
        if (iVar6 != 0) {
          uVar4 = param_11[3];
          fVar1 = (float)((double)(CONCAT44(local_30,param_11[1]) ^ 0x80000000) - DOUBLE_805740e8);
          fVar2 = (float)((double)(CONCAT44(local_38,param_11[2]) ^ 0x80000000) - DOUBLE_805740e8);
          *(float *)(iVar6 + 0x84) = fVar1;
          fVar3 = (float)((double)(CONCAT44(local_30,uVar4) ^ 0x80000000) - dVar11);
          *(float *)(iVar6 + 0x88) = fVar2;
          *(float *)(iVar6 + 0x8c) = fVar3;
          *(float *)(iVar6 + 4) = fVar1;
          *(float *)(iVar6 + 8) = fVar2;
          *(float *)(iVar6 + 0xc) = fVar3;
        }
      }
    }
    else if (param_10 == 0x108) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar5 + 0x13c))();
        if (iVar6 == 0) {
          (**(code **)(*piVar5 + 0x54))((double)FLOAT_805740e4,piVar5,param_11[1],param_11[2],1);
        }
        else {
          FUN_80109b64((int)piVar5,param_11[1],param_11[2]);
        }
      }
    }
    else if (param_10 < 0x108) {
      if (param_10 != 0x105) {
        return 2;
      }
      iVar6 = FUN_800a5f14(*param_11);
      if ((iVar6 != 0) &&
         ((int)(*(uint *)(iVar6 + 0x148) << 6 | *(uint *)(iVar6 + 0x148) >> 0x1a) < 0)) {
        return 1;
      }
    }
    else if (param_10 == 0x10a) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar5 + 0x1bc))();
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
    else if (param_10 < 0x10a) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar5 + 0x1b8))();
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
    else {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        local_94 = (**(code **)(*piVar5 + 0x19c))();
        iVar6 = FUN_80149838(&local_94);
        if (0 < iVar6) {
          iVar6 = FUN_80149838(&local_94);
          FUN_8010a75c(-0x7fb46260,iVar6);
        }
        uVar8 = (**(code **)(*piVar5 + 0x1c0))(piVar5);
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
  }
  else if (param_10 == 0x123) {
    iVar6 = FUN_800a5f14(*param_11);
    if (iVar6 != 0) {
      uVar4 = *(uint *)(iVar6 + 0x148);
      if ((int)uVar4 < 0) {
        uVar4 = FUN_801e8720(iVar6);
        if (uVar4 == 0) {
          return 1;
        }
      }
      else if ((int)(uVar4 << 5 | uVar4 >> 0x1b) < 0) {
        return 1;
      }
    }
  }
  else if (param_10 < 0x123) {
    if (param_10 == 0x110) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar5 + 0x1d4))();
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
    else if (param_10 < 0x110) {
      if (param_10 == 0x10e) {
        piVar5 = (int *)FUN_800a5f14(*param_11);
        if (piVar5 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar5 + 0x1cc))();
          FUN_80109b64((int)piVar5,uVar8,param_11[1]);
        }
      }
      else if (param_10 < 0x10e) {
        piVar5 = (int *)FUN_800a5f14(*param_11);
        if (piVar5 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar5 + 0x1c8))();
          FUN_80109b64((int)piVar5,uVar8,param_11[1]);
        }
      }
      else {
        piVar5 = (int *)FUN_800a5f14(*param_11);
        if (piVar5 != (int *)0x0) {
          uVar8 = (**(code **)(*piVar5 + 0x1d0))();
          FUN_80109b64((int)piVar5,uVar8,param_11[1]);
        }
      }
    }
    else if (param_10 == 0x112) {
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar5 + 0x19c))();
        if ((iVar6 == 0) || (iVar6 = (**(code **)(*piVar5 + 0x19c))(piVar5), iVar6 == 1)) {
          FUN_8014fd24(piVar5,0,0);
        }
        uVar8 = (**(code **)(*piVar5 + 0x1dc))(piVar5);
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
    else {
      if (0x111 < param_10) {
        return 2;
      }
      piVar5 = (int *)FUN_800a5f14(*param_11);
      if (piVar5 != (int *)0x0) {
        uVar8 = (**(code **)(*piVar5 + 0x1d8))();
        FUN_80109b64((int)piVar5,uVar8,param_11[1]);
      }
    }
  }
  else if (param_10 == 0x141) {
    iVar6 = FUN_800a5f14(*param_11);
    if (iVar6 != 0) {
      if (0 < *(int *)(iVar6 + 0xed4)) {
        return 1;
      }
      if (*(int *)(iVar6 + 0xda4) == 0) {
        iVar10 = -1;
      }
      else {
        iVar10 = *(int *)(*(int *)(iVar6 + 0xda4) + 4);
      }
      if (iVar10 != *(int *)(iVar6 + 0xed0)) {
        return 1;
      }
      bVar9 = FUN_800b2fe8(iVar6);
      if (bVar9 == 0) {
        return 1;
      }
    }
  }
  else if (param_10 < 0x141) {
    if (param_10 != 0x137) {
      return 2;
    }
    piVar5 = (int *)FUN_800a5f14(*param_11);
    if (piVar5 != (int *)0x0) {
      FUN_80074de4(piVar5);
      FUN_80074c4c();
    }
  }
  else {
    if (param_10 != 0x187) {
      return 2;
    }
    piVar5 = (int *)FUN_800a5f14(*param_11);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x68))(piVar5,param_11[1]);
    }
  }
  return 0;
}



// ===== 8010a518 FUN_8010a518 =====

void FUN_8010a518(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  FUN_80162d34(param_9 + 0x19b8,0,-1);
  uVar1 = FUN_80162d34(param_9 + 0x19b8,0x67,-1);
  FUN_80163020(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x19b8);
  return;
}



// ===== 8010a568 FUN_8010a568 =====

void FUN_8010a568(int param_1,int param_2)

{
  FUN_801636d8(param_1 + 0x19b8,param_2);
  return;
}



// ===== 8010a570 FUN_8010a570 =====

void FUN_8010a570(int param_1,int param_2)

{
  FUN_801630d0(param_1 + 0x19b8,2);
  FUN_80162e44(param_1 + 0x19b8,param_2,2);
  return;
}



// ===== 8010a5c0 FUN_8010a5c0 =====

void FUN_8010a5c0(int param_1,int param_2)

{
  FUN_80162d34(param_1 + 0x19b8,param_2,3);
  return;
}



// ===== 8010a5cc FUN_8010a5cc =====

void FUN_8010a5cc(void)

{
  return;
}



// ===== 8010a5d0 FUN_8010a5d0 =====

undefined4 FUN_8010a5d0(int param_1)

{
  FUN_801630d0(param_1 + 0x19b8,3);
  FUN_80162e44(param_1 + 0x19b8,0x68,3);
  FUN_80162e44(param_1 + 0x19b8,0x6a,3);
  return 0x6a;
}



// ===== 8010a628 FUN_8010a628 =====

undefined4 FUN_8010a628(int param_1)

{
  FUN_801630d0(param_1 + 0x19b8,3);
  FUN_80162e44(param_1 + 0x19b8,0x68,3);
  FUN_80162e44(param_1 + 0x19b8,0x6b,3);
  return 0x6b;
}



// ===== 8010a680 FUN_8010a680 =====

undefined4 FUN_8010a680(int param_1)

{
  FUN_801630d0(param_1 + 0x19b8,3);
  FUN_80162e44(param_1 + 0x19b8,0x68,3);
  FUN_80162e44(param_1 + 0x19b8,0x69,3);
  return 0x69;
}



// ===== 8010a6d8 FUN_8010a6d8 =====

void FUN_8010a6d8(int param_1)

{
  FUN_80162c60(param_1 + 0x19b8);
  return;
}



// ===== 8010a6e0 FUN_8010a6e0 =====

void FUN_8010a6e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x1a2c) = 0;
  return;
}



// ===== 8010a6ec FUN_8010a6ec =====

void FUN_8010a6ec(int param_1)

{
  thunk_FUN_80163174(param_1 + 0x19b8);
  return;
}



// ===== 8010a6f4 FUN_8010a6f4 =====

void FUN_8010a6f4(int param_1,int param_2,float *param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_8010b43c(param_1,param_2);
  FUN_801200b8(param_1 + 0xe0,iVar1,param_3,param_4);
  return;
}



// ===== 8010a74c FUN_8010a74c =====

void FUN_8010a74c(int param_1,uint param_2)

{
  FUN_8011fd48((int *)(param_1 + 0xe0),param_2);
  return;
}



// ===== 8010a754 FUN_8010a754 =====

void FUN_8010a754(int param_1,uint param_2,float *param_3)

{
  FUN_8011fe08((int *)(param_1 + 0xe0),param_2,param_3);
  return;
}



// ===== 8010a75c FUN_8010a75c =====

void FUN_8010a75c(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_8010b43c(param_1,param_2);
  FUN_8011fd48((int *)(param_1 + 0xe0),uVar1);
  return;
}



// ===== 8010a794 FUN_8010a794 =====

void FUN_8010a794(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_8010b43c(param_1,param_2);
  FUN_8011fe08((int *)(param_1 + 0xe0),uVar1,param_3);
  return;
}



// ===== 8010a7dc FUN_8010a7dc =====

void FUN_8010a7dc(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_8010b43c(param_1,param_2);
  FUN_8011ff60((int *)(param_1 + 0xe0),uVar1);
  return;
}



// ===== 8010a814 FUN_8010a814 =====

void FUN_8010a814(int param_1,int param_2,float *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_8010b43c(param_1,param_2);
  FUN_8011fffc((int *)(param_1 + 0xe0),uVar1,param_3);
  return;
}



// ===== 8010a85c FUN_8010a85c =====

void FUN_8010a85c(int param_1,uint param_2,float *param_3)

{
  FUN_8011fffc((int *)(param_1 + 0xe0),param_2,param_3);
  return;
}



// ===== 8010a864 FUN_8010a864 =====

void FUN_8010a864(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80120678(param_1 + 0xe0,param_2);
  if (iVar1 == 0) {
    FUN_801205f0(param_1 + 0xe0,param_2,1);
  }
  return;
}



// ===== 8010a8b8 FUN_8010a8b8 =====

void FUN_8010a8b8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80120678(param_1 + 0xe0,param_2);
  if (iVar1 != 0) {
    FUN_801205f0(param_1 + 0xe0,param_2,0);
  }
  return;
}



// ===== 8010a90c FUN_8010a90c =====

void FUN_8010a90c(int param_1)

{
  FUN_80120760(param_1 + 0xe0);
  return;
}



// ===== 8010a914 FUN_8010a914 =====

void FUN_8010a914(int param_1,undefined4 param_2)

{
  FUN_8011fd40(param_1 + 0xe0,param_2);
  return;
}



// ===== 8010a91c FUN_8010a91c =====

void FUN_8010a91c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1994) = param_2;
  return;
}



// ===== 8010a924 FUN_8010a924 =====

void FUN_8010a924(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_8010b5f4(param_1,param_2);
  FUN_8010a95c(param_1,iVar1);
  return;
}



// ===== 8010a95c FUN_8010a95c =====

void FUN_8010a95c(int param_1,undefined4 param_2)

{
  FUN_8011ec00(param_1 + 0x74,param_2);
  return;
}



// ===== 8010a964 FUN_8010a964 =====

undefined4 * FUN_8010a964(undefined4 *param_1)

{
  undefined *puVar1;
  
  puVar1 = FUN_8004f57c();
  *param_1 = puVar1;
  puVar1 = FUN_8004f588();
  param_1[1] = puVar1;
  FUN_8011ee44(param_1 + 4);
  FUN_8011e660(param_1 + 0x1d);
  FUN_8011f6c4(param_1 + 0x38);
  FUN_8014cdf0(param_1 + 0x650);
  FUN_80162640(param_1 + 0x66e,param_1);
  FUN_80255624((int)(param_1 + 0x68c),FUN_8010ad50,FUN_8010af10,0x2c8,3);
  FUN_801cab74(param_1 + 0x8a4);
  param_1[0x8a8] = 0;
  return param_1;
}



// ===== 8010a9fc FUN_8010a9fc =====

int FUN_8010a9fc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x4c) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 0x4c));
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 8010aab4 FUN_8010aab4 =====

int FUN_8010aab4(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x50) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 0x50));
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 8010ab6c FUN_8010ab6c =====

int FUN_8010ab6c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8025571c(param_1 + 0x40,FUN_8010ac30,0x80,0x30), 0 < param_2)) &&
     (param_1 != 0)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8010ac30 FUN_8010ac30 =====

int FUN_8010ac30(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 8) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 8));
    }
    if ((int *)(param_1 + 4) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 4));
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8010ac98 FUN_8010ac98 =====

int FUN_8010ac98(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x48) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 0x48));
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 8010ad50 FUN_8010ad50 =====

int FUN_8010ad50(int param_1)

{
  FUN_8011e378((undefined4 *)(param_1 + 4));
  FUN_802fa590((undefined4 *)(param_1 + 0x40));
  FUN_802fa16c((undefined4 *)(param_1 + 0x168));
  FUN_802f9d8c((undefined4 *)(param_1 + 0x1ec));
  return param_1;
}



// ===== 8010ad9c FUN_8010ad9c =====

int * FUN_8010ad9c(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039d1a0;
    (*(code *)PTR_FUN_8039d1b0)();
    (**(code **)(*param_1 + 0x20))(param_1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8010ae18 FUN_8010ae18 =====

int * FUN_8010ae18(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039d178;
    (*(code *)PTR_FUN_8039d188)();
    (**(code **)(*param_1 + 0x20))(param_1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8010ae94 FUN_8010ae94 =====

int * FUN_8010ae94(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    *param_1 = (int)&DAT_8039d150;
    (*(code *)PTR_FUN_8039d160)();
    (**(code **)(*param_1 + 0x20))(param_1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8010af10 FUN_8010af10 =====

int FUN_8010af10(int param_1,int param_2)

{
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x1ec) != (int *)0x0) {
      *(undefined **)(param_1 + 0x1ec) = &DAT_8039d150;
      (**(code **)(*(int *)(param_1 + 0x1ec) + 0x10))();
      (**(code **)(*(int *)(param_1 + 0x1ec) + 0x20))(param_1 + 0x1ec);
    }
    if ((int *)(param_1 + 0x168) != (int *)0x0) {
      *(undefined **)(param_1 + 0x168) = &DAT_8039d178;
      (**(code **)(*(int *)(param_1 + 0x168) + 0x10))();
      (**(code **)(*(int *)(param_1 + 0x168) + 0x20))(param_1 + 0x168);
    }
    if ((int *)(param_1 + 0x40) != (int *)0x0) {
      *(undefined **)(param_1 + 0x40) = &DAT_8039d1a0;
      (**(code **)(*(int *)(param_1 + 0x40) + 0x10))();
      (**(code **)(*(int *)(param_1 + 0x40) + 0x20))(param_1 + 0x40);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8010b00c FUN_8010b00c =====

int FUN_8010b00c(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1,FUN_8010af10,0x2c8,3), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8010b070 FUN_8010b070 =====

void FUN_8010b070(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_38;
  int local_34;
  
  puVar1 = FUN_802f08cc();
  iVar2 = FUN_802f1090(puVar1);
  if (iVar2 == 0) {
    param_9[0x8a7] = 1;
  }
  else {
    param_9[0x8a7] = 0;
  }
  uVar5 = FUN_801cab80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint *)(param_9 + 0x8a4));
  FUN_801cb638(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x68c);
  uVar5 = FUN_80162648(param_9 + 0x66e);
  FUN_8010a518(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  param_9[2] = 0x40;
  param_9[3] = -1;
  (**(code **)(param_9[6] + 0xc))(param_9 + 4);
  (**(code **)(param_9[0x1f] + 0xc))(param_9 + 0x1d);
  (**(code **)(param_9[0x3a] + 0xc))(param_9 + 0x38);
  (**(code **)(param_9[0x652] + 0xc))(param_9 + 0x650);
  FUN_803014bc(*param_9);
  iVar2 = FUN_803014b4(*param_9);
  for (uVar4 = 0; (int)uVar4 < iVar2; uVar4 = uVar4 + 1) {
    FUN_803014ec(*param_9,uVar4,&uStack_38);
    if (local_34 == 3) {
      param_9[0x33] = param_9[0x33] + 1;
    }
    else if (local_34 < 3) {
      if (local_34 == 1) {
        param_9[0x33] = param_9[0x33] + 1;
      }
      else if (local_34 < 1) {
        if (-1 < local_34) {
          param_9[0x1c] = param_9[0x1c] + 1;
        }
      }
      else {
        param_9[0x649] = param_9[0x649] + 1;
        uVar3 = FUN_803014dc(*param_9,uVar4);
        if ((uVar3 & 1) != 0) {
          param_9[0x64a] = param_9[0x64a] + 1;
        }
      }
    }
    else if ((local_34 < 7) && (local_34 < 5)) {
      param_9[0x649] = param_9[0x649] + 1;
      uVar3 = FUN_803014dc(*param_9,uVar4);
      if ((uVar3 & 1) != 0) {
        param_9[0x64a] = param_9[0x64a] + 1;
      }
    }
  }
  param_9[0x8a8] = 1;
  return;
}



// ===== 8010b258 FUN_8010b258 =====

undefined4 FUN_8010b258(int param_1)

{
  if (*(int *)(param_1 + 0x22a0) != 0) {
    FUN_80162838(param_1 + 0x19b8);
    FUN_801cac90((int *)(param_1 + 0x2290));
    FUN_801cb9d0(param_1 + 0x1a30);
    (**(code **)(*(int *)(param_1 + 0x18) + 8))(param_1 + 0x10);
    (**(code **)(*(int *)(param_1 + 0x7c) + 8))(param_1 + 0x74);
    (**(code **)(*(int *)(param_1 + 0x1948) + 8))(param_1 + 0x1940);
    (**(code **)(*(int *)(param_1 + 0xe8) + 8))(param_1 + 0xe0);
  }
  return 1;
}



// ===== 8010b300 FUN_8010b300 =====

void FUN_8010b300(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x18) + 0x10))(param_1 + 0x10);
  (**(code **)(*(int *)(param_1 + 0xe8) + 0x10))(param_1 + 0xe0);
  (**(code **)(*(int *)(param_1 + 0x7c) + 0x10))(param_1 + 0x74);
  (**(code **)(*(int *)(param_1 + 0x1948) + 0x10))(param_1 + 0x1940);
  FUN_801cba1c(param_1 + 0x1a30);
  FUN_80162970(param_1 + 0x19b8);
  FUN_801cabf0((int *)(param_1 + 0x2290));
  *(undefined4 *)(param_1 + 0x22a0) = 0;
  return;
}



// ===== 8010b398 FUN_8010b398 =====

void FUN_8010b398(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  undefined8 uVar1;
  
  FUN_801cad04((int *)(param_9 + 0x2290),param_10);
  uVar1 = FUN_801629d4(param_9 + 0x19b8,param_10);
  FUN_80163070(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x19b8);
  FUN_8011fd40(param_9 + 0xe0,1);
  return;
}



// ===== 8010b3f8 FUN_8010b3f8 =====

void FUN_8010b3f8(int param_1)

{
  FUN_80120894(param_1 + 0xe0);
  FUN_8011fd40(param_1 + 0xe0,0);
  FUN_80162b8c(param_1 + 0x19b8);
  return;
}



// ===== 8010b43c FUN_8010b43c =====

int FUN_8010b43c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_8010b760(param_1,param_2);
  if (-1 < iVar1) {
    iVar4 = iVar1 >> 0x1f;
    iVar2 = iVar1 / 1000 + iVar4;
    iVar3 = iVar1 + (iVar2 - (iVar2 >> 0x1f)) * -1000;
    switch(iVar2 - (iVar2 >> 0x1f)) {
    case 0:
      iVar1 = iVar3 + 0xd33;
      break;
    case 1:
      iVar1 = iVar3 + 0xd53;
      break;
    case 2:
      iVar1 = iVar3 + 0xdb4;
      break;
    case 3:
      iVar4 = iVar1 / 0x14 + iVar4;
      iVar2 = (iVar1 + -3000) / 0x14 + (iVar1 + -3000 >> 0x1f);
      iVar1 = iVar1 + (iVar4 - (iVar4 >> 0x1f)) * -0x14 +
              *(int *)(&DAT_803393e8 + (iVar2 - (iVar2 >> 0x1f)) * 4);
      break;
    case 4:
      if (iVar3 < 500) {
        iVar1 = iVar3 + 0xe75;
      }
      else {
        iVar1 = iVar3 + 0xca9;
      }
      break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      iVar4 = iVar1 / 100 + iVar4;
      iVar2 = (iVar1 + -5000) / 100 + (iVar1 + -5000 >> 0x1f);
      iVar1 = iVar1 + (iVar4 - (iVar4 >> 0x1f)) * -100 +
              *(int *)(&DAT_80339320 + (iVar2 - (iVar2 >> 0x1f)) * 4);
      break;
    case 10:
      iVar1 = iVar3 + 0x101b;
      break;
    case 0xb:
      iVar1 = iVar3 + 0x105d;
      break;
    case 0xc:
      iVar1 = iVar3 + 0x1099;
      break;
    case 0xd:
      iVar4 = iVar1 / 100 + iVar4;
      iVar2 = (iVar1 + -13000) / 100 + (iVar1 + -13000 >> 0x1f);
      iVar1 = iVar1 + (iVar4 - (iVar4 >> 0x1f)) * -100 +
              *(int *)(&DAT_80339448 + (iVar2 - (iVar2 >> 0x1f)) * 4);
      break;
    case 0xe:
      iVar1 = iVar3 + 0xdc8;
      break;
    default:
      iVar1 = -1;
    }
  }
  return iVar1;
}



// ===== 8010b5f4 FUN_8010b5f4 =====

int FUN_8010b5f4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 0) {
    return param_2;
  }
  iVar1 = param_2 / 1000 + (param_2 >> 0x1f);
  iVar2 = param_2 + (iVar1 - (iVar1 >> 0x1f)) * -1000;
  switch(iVar1 - (iVar1 >> 0x1f)) {
  case 0:
    return iVar2 + 0x56;
  case 1:
    return iVar2 + 0x11a;
  case 2:
    return iVar2 + 0x1ed;
  case 3:
    return iVar2 + 0x2b8;
  case 4:
    return iVar2 + 900;
  case 5:
    return iVar2 + 0x449;
  case 6:
    return iVar2 + 0x508;
  case 7:
    return iVar2 + 0x5cd;
  case 8:
    return iVar2 + 0x687;
  case 9:
    return iVar2 + 0x74f;
  case 10:
    return iVar2 + 0x82b;
  case 0xb:
    return iVar2 + 0x8e6;
  case 0xc:
    return iVar2 + 0x98f;
  case 0xd:
    return iVar2 + 0xa41;
  case 0xe:
    return iVar2 + 0xb4e;
  case 0xf:
    return iVar2 + 0xb67;
  case 0x10:
    return iVar2 + 0xb92;
  case 0x11:
    return iVar2 + 0xba7;
  case 0x12:
    return iVar2 + 0xbbe;
  case 0x13:
    return iVar2 + 0xbef;
  case 0x14:
    return iVar2 + 0xc0e;
  case 0x15:
    return iVar2 + 0xc21;
  case 0x16:
    return iVar2 + 0xc3d;
  case 0x17:
    return iVar2 + 0xc51;
  case 0x18:
    return iVar2 + 0xc64;
  case 0x19:
    return iVar2 + 0xc76;
  case 0x1a:
    return iVar2 + 0xc94;
  case 0x1b:
    return iVar2 + 0xcad;
  case 0x1c:
    return iVar2 + 0xcbf;
  case 0x1d:
    return iVar2 + 0xcd7;
  case 0x1e:
    return iVar2 + 0xced;
  case 0x1f:
    return iVar2 + 0xced;
  case 0x20:
    return iVar2 + 0xd19;
  default:
    return -1;
  }
}



// ===== 8010b760 FUN_8010b760 =====

int FUN_8010b760(undefined4 param_1,int param_2)

{
  if (iRam8057114c != 6) {
    if (param_2 == 0x2730) {
      param_2 = 0x33fc;
    }
    if (param_2 == 0x2731) {
      param_2 = 0x33b2;
    }
    if (param_2 == 0x2732) {
      param_2 = 0x33fd;
    }
    if (param_2 == 0x2735) {
      param_2 = 0x3389;
    }
  }
  return param_2;
}



// ===== 8010b7a8 FUN_8010b7a8 =====

void FUN_8010b7a8(void)

{
  FUN_8010a964((undefined4 *)&DAT_804b9da0);
  FUN_802551b8(&DAT_804b9da0,FUN_8010b7f0,(undefined4 *)&DAT_804b9d80);
  return;
}



// ===== 8010b7f0 FUN_8010b7f0 =====

int FUN_8010b7f0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 + 0x1a30 != 0) {
      FUN_8025571c(param_1 + 0x1a30,FUN_8010af10,0x2c8,3);
    }
    if (param_1 != -0x1940) {
      if ((int *)(param_1 + 0x1988) != (int *)0x0) {
        FUN_8030571c((int *)(param_1 + 0x1988));
      }
    }
    if (param_1 != -0xe0) {
      FUN_8025571c(param_1 + 0x120,FUN_8010ac30,0x80,0x30);
    }
    if (param_1 != -0x74) {
      if ((int *)(param_1 + 0xc4) != (int *)0x0) {
        FUN_8030571c((int *)(param_1 + 0xc4));
      }
    }
    if ((param_1 != -0x10) && ((int *)(param_1 + 0x5c) != (int *)0x0)) {
      FUN_8030571c((int *)(param_1 + 0x5c));
    }
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 8010b914 FUN_8010b914 =====

void FUN_8010b914(int param_1)

{
  FUN_8014da9c(param_1,0);
  return;
}



// ===== 8010b91c FUN_8010b91c =====

void FUN_8010b91c(uint param_1,int param_2)

{
  FUN_8014dadc(param_2,0,param_1);
  return;
}



// ===== 8010b92c FUN_8010b92c =====

void FUN_8010b92c(int param_1)

{
  FUN_8014da9c(param_1,1);
  return;
}



// ===== 8010b934 FUN_8010b934 =====

void FUN_8010b934(uint param_1,int param_2)

{
  FUN_8014dadc(param_2,1,param_1);
  return;
}



// ===== 8010b944 FUN_8010b944 =====

void FUN_8010b944(uint param_1,int param_2)

{
  FUN_8014dadc(param_2,2,param_1);
  return;
}



// ===== 8010b954 FUN_8010b954 =====

void FUN_8010b954(int param_1)

{
  FUN_8014da9c(param_1,3);
  return;
}



// ===== 8010b95c FUN_8010b95c =====

void FUN_8010b95c(uint param_1,int param_2)

{
  FUN_8014dadc(param_2,3,param_1);
  return;
}



// ===== 8010b96c FUN_8010b96c =====

void FUN_8010b96c(int param_1)

{
  FUN_8014da9c(param_1,8);
  return;
}



// ===== 8010b974 FUN_8010b974 =====

void FUN_8010b974(uint param_1,int param_2)

{
  FUN_8014dadc(param_2,8,param_1);
  return;
}



// ===== 8010b984 FUN_8010b984 =====

void FUN_8010b984(int param_1)

{
  FUN_8014da9c(param_1,9);
  return;
}



// ===== 8010b98c FUN_8010b98c =====

void FUN_8010b98c(uint param_1,int param_2)

{
  FUN_8014dadc(param_2,9,param_1);
  return;
}



// ===== 8010b99c FUN_8010b99c =====

void FUN_8010b99c(uint param_1,int param_2)

{
  FUN_8014dadc(param_2,0xf,param_1);
  return;
}



// ===== 8010b9ac FUN_8010b9ac =====

undefined4 * FUN_8010b9ac(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  param_1[3] = 0;
  *param_1 = &DAT_80361720;
  param_1[4] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  return param_1;
}



// ===== 8010ba74 FUN_8010ba74 =====

uint FUN_8010ba74(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2[1];
  iVar2 = *param_2;
  if ((int)uVar3 < 20000) {
    if ((int)uVar3 < 10000) {
      iVar1 = FUN_80097da4();
      *(uint *)(*(int *)(iVar1 + 0x1c) + 0x14) = uVar3;
      iVar1 = FUN_8014d9a4(uVar3);
      uVar3 = countLeadingZeros(iVar2 - iVar1);
      uVar3 = uVar3 >> 5;
    }
    else {
      iVar2 = FUN_80097da4();
      *(uint *)(*(int *)(iVar2 + 0x1c) + 0x10) = uVar3;
      uVar3 = FUN_8014d8ac(uVar3 - 10000);
    }
  }
  else {
    iVar2 = FUN_80097da4();
    *(uint *)(*(int *)(iVar2 + 0x1c) + 0x10) = uVar3;
    uVar3 = FUN_8014d8ec(uVar3 - 20000);
  }
  return uVar3;
}



// ===== 8010bb4c FUN_8010bb4c =====

uint FUN_8010bb4c(undefined4 param_1,int *param_2)

{
  uint uVar1;
  
  if (*param_2 < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_800a756c(*param_2);
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}



// ===== 8010bba8 FUN_8010bba8 =====

undefined4
FUN_8010bba8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  FUN_800a7460();
  iVar1 = FUN_8010b914(-1);
  if (iVar1 == 0) {
    FUN_8010b91c(1,-1);
    uVar3 = FUN_8010b99c(1,-1);
    bVar2 = FUN_800a6d5c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0xf,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    if (bVar2) {
      return 1;
    }
  }
  return 0;
}



// ===== 8010bc10 FUN_8010bc10 =====

undefined4
FUN_8010bc10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_800a77f8();
  iVar2 = FUN_8010b92c(-1);
  if (iVar2 == 0) {
    uVar3 = FUN_8010b934(1,-1);
    FUN_800a6fcc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x10,&LAB_8010bb24,
                 1,uVar1,in_r8,in_r9,in_r10,in_stack_fffffff8);
  }
  return 0;
}



// ===== 8010bc7c FUN_8010bc7c =====

uint FUN_8010bc7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_800a6fcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x11,
                       FUN_8010ba74,0,in_r7,in_r8,in_r9,in_r10,in_stack_fffffff8);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 8010bcc0 FUN_8010bcc0 =====

undefined4
FUN_8010bcc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800a7460();
  iVar1 = FUN_8014da9c(iVar1,7);
  if (iVar1 == 0) {
    iVar1 = FUN_8014d9a4(0xe002);
    iVar1 = FUN_800a6dcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x12,
                         iVar1,in_r6,in_r7,in_r8,in_r9,in_r10);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_800a7460();
      FUN_8014dadc(iVar1,7,3);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8010bd38 FUN_8010bd38 =====

void FUN_8010bd38(void)

{
  int iVar1;
  
  iVar1 = FUN_800a7854();
  if ((iVar1 != 0) && (iVar1 = FUN_8013c7fc(2), iVar1 == 0x288)) {
    iVar1 = FUN_800a7460();
    FUN_8014dadc(iVar1,0xb,2);
    if (iVar1 == 0xb) {
      FUN_8014dadc(0x18,0xb,2);
    }
  }
  return;
}



// ===== 8010bda4 FUN_8010bda4 =====

undefined4
FUN_8010bda4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
  if ((iVar1 < 0) ||
     (iVar1 = FUN_800a6dcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           0x13,iVar1 + 10,in_r6,in_r7,in_r8,in_r9,in_r10), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_8010bd38();
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8010bdfc FUN_8010bdfc =====

undefined4
FUN_8010bdfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  uint local_8;
  uint local_4;
  
  iVar1 = FUN_80097da4();
  FUN_800ac41c(*(undefined4 *)(iVar1 + 0x4c),&local_4,(int *)&local_8);
  iVar1 = FUN_800a74e4(local_4,local_8);
  if ((iVar1 < 0) ||
     (iVar1 = FUN_800a6dcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           0x52,iVar1 + 10,in_r6,in_r7,in_r8,in_r9,in_r10), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8010be64 FUN_8010be64 =====

uint FUN_8010be64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_800a6fcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x14,
                       FUN_8010bb4c,0,in_r7,in_r8,in_r9,in_r10,in_stack_fffffff8);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 8010bea8 FUN_8010bea8 =====

uint FUN_8010bea8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_800a7460();
  uVar2 = extraout_f1;
  uVar1 = FUN_800a51f8(1,uVar1);
  uVar1 = FUN_800a6fcc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x15,
                       &LAB_8010ba00,1,uVar1,in_r8,in_r9,in_r10,in_stack_fffffff8);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 8010bf00 FUN_8010bf00 =====

uint FUN_8010bf00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  iVar1 = FUN_800a7488();
  uVar2 = FUN_800a7228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x16,
                       &LAB_8010ba28,1,iVar1,in_r8,in_r9,in_r10,in_stack_fffffff8);
  return (-uVar2 | uVar2) >> 0x1f;
}



// ===== 8010bf4c FUN_8010bf4c =====

int FUN_8010bf4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar4;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800a7418(1,0x17);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_800a7460();
    iVar2 = FUN_8010b984(iVar2);
    if (iVar1 <= iVar2) {
      iVar2 = 0;
    }
    bVar3 = FUN_800a71ac(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x17,
                         iVar2,in_r6,in_r7,in_r8,in_r9,in_r10);
    if (bVar3) {
      uVar4 = (iVar2 + 1) - ((iVar2 + 1) / iVar1) * iVar1;
      FUN_8010b98c(uVar4,-1);
      uVar4 = countLeadingZeros(uVar4);
      iVar1 = 2 - (uVar4 >> 5 & 1);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 8010bffc FUN_8010bffc =====

bool FUN_8010bffc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_800a7460();
  iVar2 = FUN_8010b96c(iVar2);
  iVar2 = FUN_800adf14(iVar2,0,3);
  iVar4 = 0;
  do {
    iVar3 = (*(code *)(&PTR_FUN_803616e8)[iVar2])();
    if ((iVar3 == 1) || (iVar3 == 2)) break;
    iVar4 = iVar4 + 1;
    iVar1 = iVar2 + 1 >> 0x1f;
    iVar2 = (iVar1 * 4 | (uint)((iVar2 + 1) * 0x40000000 + iVar1) >> 0x1e) - iVar1;
  } while (iVar4 < 4);
  if (iVar3 != 2) {
    iVar4 = iVar2 + 1 >> 0x1f;
    FUN_8010b974((iVar4 * 4 | (uint)((iVar2 + 1) * 0x40000000 + iVar4) >> 0x1e) - iVar4,-1);
  }
  return iVar3 != 2;
}



// ===== 8010c0cc FUN_8010c0cc =====

void FUN_8010c0cc(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined8 uVar4;
  undefined8 extraout_f1;
  
  uVar4 = FUN_800a7460();
  *(undefined4 *)(param_3 + 0x10) = 0xffffffff;
  *(undefined4 *)(param_3 + 0x14) = 0xffffffff;
  iVar1 = FUN_800adf14(param_4,0,7);
  ppuVar3 = &PTR_LAB_803616fc + iVar1;
  while (((code *)*ppuVar3 != (code *)0x0 &&
         (iVar2 = (*(code *)*ppuVar3)(), uVar4 = extraout_f1, iVar2 == 0))) {
    ppuVar3 = ppuVar3 + 1;
    iVar1 = iVar1 + 1;
  }
  FUN_8010c23c(uVar4,param_2);
  FUN_8010b95c(1,-1);
  FUN_8010b944(1,-1);
  if ((&PTR_LAB_803616fc)[iVar1] != (undefined *)0x0) {
    iVar2 = 7;
    if (iVar1 + 1 < 7) {
      iVar2 = iVar1 + 1;
    }
    *(int *)(param_3 + 0xc) = iVar2;
  }
  return;
}



// ===== 8010c1b4 FUN_8010c1b4 =====

void FUN_8010c1b4(undefined8 param_1,undefined8 param_2,int param_3)

{
  *(undefined4 *)(param_3 + 0x18) = 0;
  FUN_8010c0cc(param_1,param_2,param_3,0);
  return;
}



// ===== 8010c1c4 FUN_8010c1c4 =====

undefined4 FUN_8010c1c4(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_4 == 0x61) {
    if (-1 < *(int *)(param_3 + 0xc)) {
      if (*(int *)(param_3 + 0x18) < 0x1f) {
        FUN_8010c0cc(param_1,param_2,param_3,*(int *)(param_3 + 0xc));
        *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
      }
      else {
        *(undefined4 *)(param_3 + 0x18) = 0;
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}



// ===== 8010c23c FUN_8010c23c =====

void FUN_8010c23c(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar4;
  
  iVar1 = FUN_8010b954(-1);
  if (iVar1 == 0) {
    iVar1 = FUN_800a7460();
    if (iVar1 == 5) {
      FUN_800a79fc(extraout_f1,param_2,2);
    }
    iVar2 = FUN_800a74e4(0xffffffff,0xffffffff);
    uVar4 = extraout_f1_00;
    if (-1 < iVar2) {
      uVar4 = FUN_800a79b4(extraout_f1_00,param_2,4);
    }
    uVar3 = FUN_800a7e80(iVar1,0xffffffff,0xffffffff);
    if (uVar3 != 0) {
      uVar4 = FUN_800a79b4(uVar4,param_2,5);
    }
    FUN_800a79b4(uVar4,param_2,1);
  }
  return;
}



// ===== 8010c2cc FUN_8010c2cc =====

undefined * FUN_8010c2cc(void)

{
  return &DAT_803618a8;
}



// ===== 8010c2d8 FUN_8010c2d8 =====

undefined * FUN_8010c2d8(void)

{
  return &DAT_803619c4;
}



// ===== 8010c2e4 FUN_8010c2e4 =====

undefined * FUN_8010c2e4(void)

{
  return &DAT_80361b24;
}



// ===== 8010c300 FUN_8010c300 =====

undefined4 * FUN_8010c300(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  puVar6 = param_1 + 9;
  puVar5 = param_1 + 0x603;
  param_1[3] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  if (puVar6 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 9);
    uVar8 = uVar7 + 0x17;
    iVar4 = (int)uVar8 / 0x18 + ((int)uVar8 >> 0x1f);
    uVar9 = iVar4 - (iVar4 >> 0x1f);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 9 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar8 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x180b - (int)puVar6)) / 0xc0, puVar6 < param_1 + 0x5d3)) {
        do {
          *puVar6 = 0xffffffff;
          puVar6[2] = 0xffffffff;
          puVar6[3] = 0;
          puVar6[6] = 0xffffffff;
          puVar6[8] = 0xffffffff;
          puVar6[9] = 0;
          puVar6[0xc] = 0xffffffff;
          puVar6[0xe] = 0xffffffff;
          puVar6[0xf] = 0;
          puVar6[0x12] = 0xffffffff;
          puVar6[0x14] = 0xffffffff;
          puVar6[0x15] = 0;
          puVar6[0x18] = 0xffffffff;
          puVar6[0x1a] = 0xffffffff;
          puVar6[0x1b] = 0;
          puVar6[0x1e] = 0xffffffff;
          puVar6[0x20] = 0xffffffff;
          puVar6[0x21] = 0;
          puVar6[0x24] = 0xffffffff;
          puVar6[0x26] = 0xffffffff;
          puVar6[0x27] = 0;
          puVar6[0x2a] = 0xffffffff;
          puVar6[0x2c] = 0xffffffff;
          puVar6[0x2d] = 0;
          puVar6 = puVar6 + 0x30;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x1823 - (int)puVar6)) / 0x18;
    if (puVar6 < param_1 + 0x603) {
      do {
        *puVar6 = 0xffffffff;
        puVar6[2] = 0xffffffff;
        puVar6[3] = 0;
        puVar6 = puVar6 + 6;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  FUN_802de7dc(param_1,0x10);
  FUN_8010c9f0((int)param_1,0);
  return param_1;
}



// ===== 8010c4d0 FUN_8010c4d0 =====

void FUN_8010c4d0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_802de9f0(param_1,0);
  if (piVar1 != (int *)0x0) {
    FUN_802de984(param_1,(int)piVar1);
    piVar2 = (int *)FUN_80097da4();
    uVar3 = FUN_800a2cf8(*piVar2,*piVar1);
    if (uVar3 != piVar1[1]) {
      puVar4 = (undefined4 *)FUN_80097da4();
      FUN_800a2ce8((undefined4 *)*puVar4,*piVar1,piVar1[1]);
    }
    iVar5 = FUN_80097da4();
    FUN_800abe6c(*(int *)(iVar5 + 0x4c));
    puVar4 = (undefined4 *)FUN_80097da4();
    FUN_800a2b74((undefined4 *)*puVar4,*piVar1,piVar1[3],'\x01');
    puVar4 = (undefined4 *)FUN_80097da4();
    FUN_800a2ce8((undefined4 *)*puVar4,*piVar1,uVar3);
    *piVar1 = -1;
    piVar1[2] = -1;
    piVar1[3] = 0;
  }
  return;
}



// ===== 8010c5a8 FUN_8010c5a8 =====

/* WARNING: Removing unreachable block (ram,0x8010c67c) */
/* WARNING: Removing unreachable block (ram,0x8010c674) */
/* WARNING: Removing unreachable block (ram,0x8010c5c0) */
/* WARNING: Removing unreachable block (ram,0x8010c5b8) */

void FUN_8010c5a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  undefined4 in_stack_ffffffb8;
  
  puVar1 = (undefined4 *)FUN_80255a08();
  iVar2 = FUN_802302b4();
  dVar8 = (double)FLOAT_805740f0;
  uVar6 = extraout_f1;
  dVar7 = DOUBLE_805740f8;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_802e41c0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_list_h_805707b0,
                   0xd2,s__NW4R_Pointer_must_not_be_NULL___80361b87 + 1,in_r6,in_r7,in_r8,in_r9,
                   in_r10,in_stack_ffffffb8);
    }
    if (*(short *)(puVar1 + 2) == 0) break;
    piVar3 = (int *)FUN_80097da4();
    uVar4 = FUN_800a3460(*piVar3);
    if (uVar4 != 0) break;
    iVar5 = FUN_802302b4();
    in_stack_ffffffb8 = 0x43300000;
    if (dVar8 <= (double)(float)((double)CONCAT44(0x43300000,
                                                  (uint)(iVar5 - iVar2) / (DAT_800000f8 / 4000)) -
                                dVar7)) break;
    uVar6 = FUN_8010c4d0(puVar1);
  }
  FUN_80255a54();
  return;
}



// ===== 8010c69c FUN_8010c69c =====

void FUN_8010c69c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,uint param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  if (((DAT_8057118c & 0x1000) != 0) || (param_9[0x603] != 0)) {
    iVar5 = param_11;
    uVar4 = param_12;
    piVar1 = (int *)FUN_80097da4();
    iVar2 = FUN_800a3590(*piVar1);
    if (iVar2 == 1) {
      puVar3 = (undefined4 *)FUN_80097da4();
      FUN_800a2b74((undefined4 *)*puVar3,param_10,param_12,'\x01');
      piVar1 = (int *)FUN_80097da4();
      FUN_800a3460(*piVar1);
    }
    else {
      iVar2 = FUN_80097da4();
      uVar8 = FUN_800abe6c(*(int *)(iVar2 + 0x4c));
      iVar2 = FUN_80097da4();
      uVar4 = FUN_80097c5c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,0,
                           iVar5,uVar4,param_13,param_14,param_15,param_16);
      if (uVar4 == 0) {
        puVar3 = (undefined4 *)FUN_80097da4();
        uVar7 = 1;
        uVar8 = FUN_800a2b74((undefined4 *)*puVar3,param_10,param_12,'\x01');
        iVar5 = FUN_80097da4();
        uVar4 = FUN_80097c5c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5,0,
                             param_12,uVar7,param_13,param_14,param_15,param_16);
        if (uVar4 == 0) {
          iVar5 = FUN_80097da4();
          FUN_800abeec(*(int *)(iVar5 + 0x4c));
        }
        else {
          iVar5 = FUN_80097da4();
          FUN_800ac03c(*(int *)(iVar5 + 0x4c));
        }
      }
      else {
        iVar5 = FUN_80097da4();
        FUN_800ac03c(*(int *)(iVar5 + 0x4c));
        piVar1 = (int *)FUN_800a7710((int)(param_9 + 3),0x18,0x100,&LAB_8010c2f0);
        if (piVar1 != (int *)0x0) {
          *piVar1 = param_10;
          piVar1[2] = param_11;
          piVar1[3] = param_12;
          piVar6 = (int *)FUN_80097da4();
          iVar5 = FUN_800a2cf8(*piVar6,param_10);
          piVar1[1] = iVar5;
          FUN_802de7f4(param_9,(int)piVar1);
        }
      }
    }
  }
  return;
}



// ===== 8010c7ec FUN_8010c7ec =====

undefined2
FUN_8010c7ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_fffffff8;
  
  if (param_9 == 0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,s_list_h_805707b0,
                 0xd2,s__NW4R_Pointer_must_not_be_NULL___80361b87 + 1,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  return *(undefined2 *)(param_9 + 8);
}



// ===== 8010c838 FUN_8010c838 =====

void FUN_8010c838(int param_1)

{
  FUN_8000443c(param_1,0xff,0x480);
  return;
}



// ===== 8010c844 FUN_8010c844 =====

void FUN_8010c844(int param_1,int param_2)

{
  FUN_8000443c(param_1 + param_2 * 0x480,0xff,0x480);
  return;
}



// ===== 8010c858 FUN_8010c858 =====

void FUN_8010c858(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar1 = param_1 + param_2 * 0x480;
  iVar3 = 8;
  do {
    if (*(int *)(iVar1 + 0x8c) == -1) {
      iVar1 = param_1 + param_2 * 0x480;
      *(undefined4 *)(iVar2 * 0x90 + iVar1) = param_3;
      iVar1 = iVar2 * 0x90 + iVar1;
      *(undefined4 *)(iVar1 + 4) = param_4;
      *(undefined4 *)(iVar1 + 0x8c) = param_5;
      *(int *)(iVar1 + 0x88) = param_7;
      FUN_80004338(iVar1 + 8,param_6,param_7 << 2);
      return;
    }
    iVar1 = iVar1 + 0x90;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 8010c8b8 FUN_8010c8b8 =====

void FUN_8010c8b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_9 + param_10 * 0x480);
  iVar1 = 0;
  do {
    if (piVar2[0x23] != 0xffffffff) {
      param_1 = FUN_800a7194(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar2
                             ,piVar2[0x23],(int)(piVar2 + 2),piVar2[0x22]);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x24;
  } while (iVar1 < 8);
  FUN_8010c844(param_9,param_10);
  return;
}



// ===== 8010c944 FUN_8010c944 =====

char FUN_8010c944(int param_1)

{
  char cVar1;
  
  cVar1 = *(int *)(param_1 + 0x8c) != -1;
  if (*(int *)(param_1 + 0x11c) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x1ac) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x23c) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x2cc) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x35c) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x3ec) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  if (*(int *)(param_1 + 0x47c) != -1) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}



// ===== 8010c9f0 FUN_8010c9f0 =====

void FUN_8010c9f0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x180c) = param_2;
  return;
}



// ===== 8010c9f8 FUN_8010c9f8 =====

undefined * FUN_8010c9f8(void)

{
  return &DAT_80361c64;
}



// ===== 8010ca04 FUN_8010ca04 =====

void FUN_8010ca04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 short *param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 unaff_r30;
  
  uVar1 = FUN_8025e640(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                       param_11,(ushort *)&DAT_805707b8,param_10,param_13,param_14,param_15,param_16
                       ,unaff_r30);
  if (uVar1 < param_11) {
    param_11 = uVar1;
  }
  param_9[param_11] = 0;
  for (; *param_9 != 0; param_9 = param_9 + 1) {
    *param_9 = *param_9 + -0x120;
  }
  return;
}



// ===== 8010ca88 FUN_8010ca88 =====

void FUN_8010ca88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  short asStack_18 [8];
  
  FUN_8010ca04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,asStack_18,param_11,5
               ,param_12,param_13,param_14,param_15,param_16);
  FUN_8025e7c0(param_9,param_10);
  FUN_8025e820(param_9,(int)asStack_18);
  return;
}



// ===== 8010cae4 FUN_8010cae4 =====

undefined4 FUN_8010cae4(int *param_1,uint *param_2)

{
  if ((-1 < (int)*param_2) && (*param_2 != (uint)*(byte *)(*param_1 + 1))) {
    return 0;
  }
  if ((-1 < (int)param_2[1]) && (param_2[1] != (uint)*(byte *)(*param_1 + 2))) {
    return 0;
  }
  if ((-1 < (int)param_2[2]) && (param_2[2] != (uint)*(byte *)(*param_1 + 3))) {
    return 0;
  }
  if (((int)param_2[3] < 0) || (param_2[3] == (*(byte *)(*param_1 + 5) & 0x7f))) {
    return 1;
  }
  return 0;
}



// ===== 8010cb80 FUN_8010cb80 =====

void FUN_8010cb80(int param_1,uint *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  piVar2 = (int *)FUN_80091b10(-0x7fb8e130,*param_2);
  if (piVar2 != (int *)0x0) {
    if (param_1 == 0xfa) {
      iVar1 = piVar2[1];
      iVar7 = *piVar2;
      for (iVar6 = 0; iVar6 < (int)param_2[1]; iVar6 = iVar6 + 1) {
        uVar5 = FUN_8025bbd4();
        uVar3 = FUN_8025bbd4();
        iVar8 = ((uVar5 - ((int)uVar5 / iVar1) * iVar1) +
                piVar2[1] * (uVar3 - ((int)uVar3 / iVar7) * iVar7)) * 0x9c;
        pbVar4 = *(byte **)(piVar2[2] + iVar8);
        piVar9 = (int *)(piVar2[2] + iVar8);
        uVar5 = (uint)*pbVar4;
        if ((uVar5 != 0) || (pbVar4[1] != 3)) {
          uVar3 = piVar9[0x23];
          if ((int)(uVar3 << 1 | uVar3 >> 0x1f) < 0) {
            uVar5 = countLeadingZeros(uVar5);
            piVar9[0x23] = (uVar5 & 0x20) << 0x19 | uVar3 & 0xbfffffff;
          }
          *(undefined1 *)*piVar9 = 0;
          if (piVar9[0x23] < 0) {
            uVar5 = countLeadingZeros(*(byte *)(*piVar9 + 1) - 3);
            piVar9[0x23] = (uVar5 & 0x20) << 0x1a | piVar9[0x23] & 0x7fffffffU;
          }
          *(undefined1 *)(*piVar9 + 1) = 3;
          uVar5 = FUN_8025bbd4();
          uVar5 = *(uint *)(&DAT_80361cc8 + (uVar5 % 6) * 4);
          if (piVar9[0x23] < 0) {
            uVar3 = countLeadingZeros((uint)*(byte *)(*piVar9 + 2) - (uVar5 & 0xff));
            piVar9[0x23] = (uVar3 & 0x20) << 0x1a | piVar9[0x23] & 0x7fffffffU;
          }
          *(char *)(*piVar9 + 2) = (char)uVar5;
        }
      }
    }
    else if (param_1 < 0xfa) {
      if (param_1 == 0xf3) {
        iVar6 = 0;
        for (iVar7 = 0; iVar7 < piVar2[1]; iVar7 = iVar7 + 1) {
          for (iVar1 = 0; iVar1 < *piVar2; iVar1 = iVar1 + 1) {
            iVar8 = FUN_8010cae4((int *)(piVar2[2] + (iVar7 + piVar2[1] * iVar1) * 0x9c),param_2 + 1
                                );
            if (iVar8 != 0) {
              iVar6 = iVar6 + 1;
            }
          }
        }
        FUN_800a796c(iVar6,0);
      }
      else if ((param_1 < 0xf3) && (param_1 == 0xe7)) {
        iVar6 = 0;
        for (iVar7 = 0; iVar7 < piVar2[1]; iVar7 = iVar7 + 1) {
          iVar1 = *piVar2;
          iVar8 = 0;
          if (0 < iVar1) {
            do {
              uVar5 = (uint)**(byte **)(piVar2[2] + (iVar7 + piVar2[1] * iVar8) * 0x9c);
              if (param_2[1] == 10) {
                if (uVar5 - 1 < 4) {
                  iVar6 = iVar6 + 1;
                }
              }
              else if (uVar5 == param_2[1]) {
                iVar6 = iVar6 + 1;
              }
              iVar8 = iVar8 + 1;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
        }
        FUN_800a796c(iVar6,0);
      }
    }
    else if (param_1 == 0x175) {
      for (iVar6 = 0; iVar6 < piVar2[1]; iVar6 = iVar6 + 1) {
        for (iVar7 = 0; iVar7 < *piVar2; iVar7 = iVar7 + 1) {
          piVar9 = (int *)(piVar2[2] + (iVar6 + piVar2[1] * iVar7) * 0x9c);
          iVar1 = FUN_8010cae4(piVar9,param_2 + 1);
          if (iVar1 != 0) {
            FUN_8008f96c(piVar9);
          }
        }
      }
    }
  }
  return;
}



// ===== 8010ce84 FUN_8010ce84 =====

int FUN_8010ce84(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_8046adec;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
  } while ((param_1 != *(int *)(iVar1 + 0x7c)) || (param_2 != *(int *)(iVar1 + 0xf4)));
  return iVar1;
}



// ===== 8010ced0 FUN_8010ced0 =====

void FUN_8010ced0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800a6894(param_1);
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_800a68e0((int)piVar1), iVar2 != 0)) {
    if (param_2 == 0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,0,10);
    }
    else {
      (**(code **)(*piVar1 + 0x7c))(piVar1,0,0xb);
    }
  }
  return;
}



// ===== 8010cf60 FUN_8010cf60 =====

void FUN_8010cf60(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_805706e8;
  puVar4 = DAT_8046adec;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if ((iVar1 == piVar2[0x1f]) && (param_1 == piVar2[0x3d])) {
      (**(code **)(*piVar2 + 0x7c))(piVar2,0,param_2);
    }
  }
  return;
}



// ===== 8010cff8 FUN_8010cff8 =====

undefined4 FUN_8010cff8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_8010ce84(DAT_805706e8,param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    if ((piVar1[0x1d] < 0) && (iVar3 = (**(code **)(*piVar1 + 0xb0))(), iVar3 == 1)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 8010d070 FUN_8010d070 =====

void FUN_8010d070(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_80339468;
  iVar2 = DAT_80339464;
  iVar1 = DAT_80339460;
  if (param_1 != 6) {
    if (param_1 < 6) {
      if (param_1 != 1) {
        if (param_1 < 1) {
          return;
        }
        DAT_80492c10 = 0;
        DAT_80492c14 = 0;
        DAT_80492c18 = 0;
        DAT_80492c1c = 0;
        DAT_80492c20 = 0;
        DAT_80492c24 = 0;
        DAT_80492c28 = 0;
        DAT_80492c2c = 0;
      }
    }
    else if (param_1 != 10) {
      if (9 < param_1) {
        return;
      }
      if (DAT_80339460 != 9) {
        (&DAT_80492c00)[DAT_80339460 * 2] = 0;
        (&DAT_80492c04)[iVar1 * 2] = 0;
      }
      if (iVar2 != 9) {
        (&DAT_80492c00)[iVar2 * 2] = 0;
        (&DAT_80492c04)[iVar2 * 2] = 0;
      }
      if (iVar3 != 9) {
        (&DAT_80492c00)[iVar3 * 2] = 0;
        (&DAT_80492c04)[iVar3 * 2] = 0;
      }
      if (param_1 == 9) {
        param_1 = 8;
      }
      (&DAT_80492c00)[param_1 * 2] = 1;
      (&DAT_80492c04)[param_1 * 2] = 6;
      return;
    }
  }
  (&DAT_80492c00)[param_1 * 2] = 1;
  (&DAT_80492c04)[param_1 * 2] = 1;
  return;
}



// ===== 8010d17c FUN_8010d17c =====

void FUN_8010d17c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int local_28 [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  piVar4 = local_28;
  uVar3 = 1;
  local_28[0] = DAT_8033946c;
  local_28[1] = DAT_80339470;
  local_28[2] = DAT_80339474;
  local_28[3] = DAT_80339478;
  local_18 = DAT_8033947c;
  local_14 = DAT_80339480;
  local_10 = DAT_80339484;
  iVar5 = 7;
  uVar2 = DAT_80571188;
  do {
    if ((*param_1 & uVar3) != 0) {
      uVar1 = uVar2 | 1 << *piVar4;
      if ((int)(-param_1[1] | param_1[1]) < 0) {
        uVar1 = uVar2 & ~(1 << *piVar4);
      }
      uVar2 = uVar1;
      DAT_80571188 = uVar2;
    }
    uVar3 = uVar3 << 1;
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



// ===== 8010d234 FUN_8010d234 =====

void FUN_8010d234(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  int iVar1;
  
  FUN_800f2370(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,0,1);
  iVar1 = FUN_80097da4();
  FUN_800abf44(*(int *)(iVar1 + 0x4c),0,1);
  return;
}



// ===== 8010d278 FUN_8010d278 =====

int FUN_8010d278(int param_1,int param_2)

{
  return param_2 + param_1 * 100;
}



// ===== 8010d284 FUN_8010d284 =====

undefined4 FUN_8010d284(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_8010d278((uint)DAT_80492824,(uint)DAT_80492825);
  iVar2 = FUN_8010d278(4,0x3b);
  iVar3 = FUN_8010d278(0,0x3b);
  if ((iVar3 < iVar1) && (iVar1 <= iVar2)) {
    iVar2 = FUN_8010d278(2,0x3b);
    if (iVar2 < iVar1) {
      uVar4 = 5;
    }
    else {
      iVar2 = FUN_8010d278(0,0x3b);
      if (iVar2 < iVar1) {
        uVar4 = 4;
      }
      else {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 3;
  }
  return uVar4;
}



// ===== 8010d338 FUN_8010d338 =====

void FUN_8010d338(int param_1,int *param_2)

{
  byte bVar2;
  byte bVar3;
  int iVar1;
  int iVar4;
  
  iVar4 = *param_2;
  bVar2 = FUN_80096df0(iVar4);
  bVar3 = FUN_80096e04(iVar4);
  DAT_80571158 = (uint)bVar2;
  iVar1 = FUN_80097da4();
  if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x10) == 0) {
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
    DAT_80571160 = 1;
    DAT_80571168 = 0;
    DAT_8057116c = (uint)bVar3;
    *(undefined4 *)(DAT_8057110c + 0x20) = 1;
  }
  iVar1 = FUN_80097da4();
  FUN_8010c858(*(int *)(iVar1 + 0x58),0,2,iVar4,0x18,(uint)(param_2 + 1),1);
  iVar1 = FUN_80097da4();
  FUN_800abcd4(*(int *)(iVar1 + 0x4c));
  if (param_1 == 0x157) {
    iVar4 = param_2[2];
    iVar1 = FUN_80097da4();
    *(int *)(*(int *)(iVar1 + 0x4c) + 0x50) = iVar4;
    DAT_805711a0 = 1;
  }
  return;
}



// ===== 8010d430 FUN_8010d430 =====

uint FUN_8010d430(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80097da4();
  iVar1 = *(int *)(*(int *)(iVar1 + 0x60) + 0x9bc);
  if (iVar1 < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_800a7b08(iVar1);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else if ((DAT_8057118c & 0x1000) == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_80097da4();
      if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x48) == 0) {
        iVar1 = FUN_80097da4();
        uVar2 = countLeadingZeros(*(undefined4 *)(*(int *)(iVar1 + 0x4c) + 0x44));
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



// ===== 8010d4c0 FUN_8010d4c0 =====

void FUN_8010d4c0(void)

{
  bool bVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar2 = FUN_800a7854();
  if (iVar2 == 0) {
    return;
  }
  iVar2 = *(int *)(iVar2 + 0x5c0);
  local_14 = 0x72;
  bVar1 = false;
  if ((0x20d < iVar2) && (iVar2 < 0x224)) {
    bVar1 = true;
  }
  if (bVar1) {
    local_14 = 0x70;
  }
  else {
    bVar1 = false;
    if ((0x239 < iVar2) && (iVar2 < 0x250)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar1 = false;
      if ((0x24f < iVar2) && (iVar2 < 0x266)) {
        bVar1 = true;
      }
      if (!bVar1) {
        bVar1 = false;
        if ((0x223 < iVar2) && (iVar2 < 0x23a)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar1 = false;
          if ((0x27a < iVar2) && (iVar2 < 0x280)) {
            bVar1 = true;
          }
          if (!bVar1) {
            bVar1 = false;
            if ((0x27f < iVar2) && (iVar2 < 0x285)) {
              bVar1 = true;
            }
            if (!bVar1) goto LAB_8010d5b4;
          }
        }
        local_14 = 0x71;
        goto LAB_8010d5b4;
      }
    }
    local_14 = 0x6f;
  }
LAB_8010d5b4:
  local_18 = 0;
  local_10 = 0;
  iVar2 = FUN_80097da4();
  (**(code **)(**(int **)(iVar2 + 0xc) + 8))(*(int **)(iVar2 + 0xc),0x21,&local_18,3);
  return;
}



// ===== 8010d5f8 FUN_8010d5f8 =====

void FUN_8010d5f8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 < 0xc) {
    if (param_1 == 0x21) {
      iVar1 = 1;
      do {
        FUN_8010d5f8(iVar1,param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0x1e);
    }
    else if (param_2 < 0) {
      iVar1 = 0;
      do {
        FUN_8010d5f8(param_1,iVar1);
        iVar1 = iVar1 + 1;
      } while (iVar1 < 0xc);
    }
    else {
      iVar1 = FUN_800a4500(param_1);
      if (iVar1 == 0) {
        *(undefined4 *)(&DAT_8049b004 + param_1 * 0x38 + param_2 * 4) = 0x2e8;
        (&DAT_8049b034)[param_1 * 0x38] = 0xff;
        if ((param_1 == 0x1e) || (param_1 == 0x1f)) {
          (&DAT_80499218)[param_2] = 0xff;
        }
      }
      else {
        FUN_80094938(iVar1,param_2);
      }
    }
  }
  return;
}



// ===== 8010d6f0 FUN_8010d6f0 =====

undefined4
FUN_8010d6f0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint *param_10,int *param_11,int *param_12,undefined4 *param_13,int param_14,
            int param_15,undefined *param_16)

{
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  bool bVar9;
  float *pfVar8;
  char cVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined *puVar15;
  uint uVar16;
  undefined8 uVar17;
  double dVar18;
  char local_c8;
  char local_c7 [3];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [64];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;
  longlong local_28;
  longlong local_20;
  
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  piVar3 = (int *)FUN_80097da4();
  uVar4 = FUN_800a3590(*piVar3);
  uVar2 = countLeadingZeros(uVar4);
  if (uVar2 >> 5 != 0) {
    iVar5 = FUN_80097da4();
    if (*(int *)(*(int *)(iVar5 + 0x4c) + 0x30) != 0) {
      iVar5 = FUN_80097da4();
      *(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x30) = 0;
      return 1;
    }
    iVar5 = FUN_80097da4();
    uVar6 = FUN_80096e1c(iVar5);
    if (uVar6 != 0) {
      return 1;
    }
  }
  uVar17 = FUN_800efc3c(param_9);
  if (uVar2 >> 5 != 0) {
    iVar5 = FUN_80097da4();
    uVar2 = FUN_80096e1c(iVar5);
    if (uVar2 != 0) {
      return 1;
    }
  }
  if (param_9 != 0xc2) {
    FUN_80097da4();
    puVar7 = (undefined4 *)FUN_8010ec78();
    param_12 = param_11;
    uVar17 = FUN_8010ecd8(puVar7,param_9,(int)param_10,(int)param_11);
  }
  puVar11 = param_10;
  piVar3 = param_11;
  iVar5 = FUN_800efb50(param_9,param_10,param_11);
  if (iVar5 == 1) {
    return 1;
  }
  if (iVar5 != 2) goto LAB_8010eba0;
  if (param_9 == 0x11b) {
    if ((-1 < (int)(6U - iRam8057114c | iRam8057114c - 6U)) && (iVar5 = FUN_800a7488(), iVar5 == 8))
    {
      FUN_80076a48(1);
    }
    goto LAB_8010eba0;
  }
  if (param_9 < 0x11b) {
    if (param_9 == 0xaa) {
      iVar5 = FUN_80097da4();
      FUN_800978dc(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5,puVar11,
                   piVar3,param_12,param_13,param_14,param_15,param_16);
      DAT_80571184 = FUN_8010d284();
      uVar17 = FUN_80075520();
      FUN_80075998(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      goto LAB_8010eba0;
    }
    if (param_9 < 0xaa) {
      if (param_9 == 0x91) {
        uVar4 = FUN_8013fecc(*param_10);
        FUN_800a796c(uVar4,0);
        goto LAB_8010eba0;
      }
      if (param_9 < 0x91) {
        if (param_9 == 0x50) {
          FUN_8014d92c(*param_10);
          goto LAB_8010eba0;
        }
        if (param_9 < 0x50) {
          if (param_9 == 0x4c) goto LAB_8010eba0;
          if (0x4b < param_9) {
            if (param_9 == 0x4e) {
              iVar5 = FUN_8014d8ec(*param_10);
              piVar3 = (int *)FUN_80097da4();
              FUN_800a3220(*piVar3,iVar5,0);
            }
            else if (param_9 < 0x4e) {
              iVar5 = FUN_8014d8ac(*param_10);
              piVar3 = (int *)FUN_80097da4();
              FUN_800a3220(*piVar3,iVar5,0);
            }
            else {
              FUN_8014d968(*param_10);
            }
            goto LAB_8010eba0;
          }
          if (param_9 == 8) {
            uVar2 = FUN_80040b64();
            FUN_800a796c(uVar2 & 0xffff,0);
            goto LAB_8010eba0;
          }
          if ((param_9 < 8) || (param_9 < 0x4b)) goto LAB_8010eba0;
          goto LAB_8010dbec;
        }
        if (param_9 == 0x7d) {
          FUN_800a796c((&DAT_80499880)[*param_10 * 2],0);
          goto LAB_8010eba0;
        }
        if (0x7c < param_9) {
          if (param_9 < 0x90) {
            if (param_9 < 0x7f) {
              FUN_800a796c((uint)(byte)(&DAT_80499884)[*param_10 * 8],0);
            }
          }
          else {
            uVar4 = FUN_8013ffc8(*param_10);
            FUN_800a796c(uVar4,0);
          }
          goto LAB_8010eba0;
        }
        if ((0x5a < param_9) || (param_9 < 0x57)) goto LAB_8010eba0;
      }
      else {
        if (0x9c < param_9) {
          if (param_9 == 0xa1) {
            DAT_80499094 = 0;
            iVar5 = FUN_800a7854();
            if (iVar5 != 0) {
              FUN_8006c878(iVar5);
            }
          }
          else if (param_9 < 0xa1) {
            if (param_9 == 0x9f) {
              uVar2 = (uint)DAT_80499088 + DAT_8049e14c;
              if ((int)uVar2 < 1) {
                uVar2 = 0;
              }
              if (0xfffe < (int)uVar2) {
                uVar2 = 0xffff;
              }
              if ((int)uVar2 < 1) {
                uVar2 = 100;
              }
              DAT_8049908a = (undefined2)uVar2;
              if (0xfffe < (uVar2 & 0xffff)) {
                DAT_8049908a = 0xffff;
              }
            }
            else if (param_9 < 0x9f) {
              uVar2 = countLeadingZeros(param_10[1] - *param_10);
              FUN_800a796c(uVar2 >> 5,0);
            }
            else {
              DAT_8049908c = 10000;
            }
          }
          else if (param_9 == 0xa3) {
            FUN_8013fa88();
          }
          else if (param_9 < 0xa3) {
            FUN_8013f95c();
          }
          goto LAB_8010eba0;
        }
        if (param_9 == 0x96) {
          iVar5 = FUN_800a7488();
          FUN_800a796c(iVar5,0);
          goto LAB_8010eba0;
        }
        if (0x95 < param_9) {
          if (param_9 == 0x9a) {
            uVar2 = param_10[2];
            if (param_10[1] != 6) {
              if (param_10[1] == 5) {
                uVar2 = -uVar2;
              }
              iVar5 = FUN_8014d9a4(*param_10);
              uVar2 = uVar2 + iVar5;
            }
            if ((*param_10 == 0xe002) && (uVar6 = FUN_8014d9a4(0xe002), uVar2 != uVar6)) {
              FUN_8014da48(7);
            }
            FUN_8014d9dc(*param_10,uVar2);
          }
          else if ((param_9 < 0x9a) && (0x98 < param_9)) {
            uVar4 = FUN_8014d9a4(*param_10);
            FUN_800a796c(uVar4,0);
          }
          goto LAB_8010eba0;
        }
        if (param_9 == 0x93) {
          iVar5 = FUN_80097da4();
          FUN_802150a8(*(int *)(iVar5 + 0x60),*param_10,param_10[1],param_10[2]);
          goto LAB_8010eba0;
        }
        if (param_9 < 0x93) {
          uVar4 = FUN_8013ff20(*param_10);
          FUN_800a796c(uVar4,0);
          goto LAB_8010eba0;
        }
      }
      puVar15 = (undefined1 *)0x0;
      if (param_9 == 0x5a) {
        uVar17 = FUN_8010ca88(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (int)auStack_90,-0x7fa8f828,*param_10,param_12,param_13,param_14,
                              param_15,param_16);
        FUN_80079e9c(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_80,
                     param_10[1],0x40,param_12,param_13,param_14,param_15,param_16);
        puVar15 = auStack_80;
      }
      else if (param_9 < 0x5a) {
        if (param_9 == 0x58) goto LAB_8010dc84;
        if (param_9 < 0x58) {
          if (0x56 < param_9) goto LAB_8010dc3c;
        }
        else {
          FUN_8010ca88(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)auStack_90,-0x7fa8f83a,*param_10,param_12,param_13,param_14,param_15,
                       param_16);
          puVar15 = (undefined *)thunk_FUN_800cd694(param_10[1]);
        }
      }
      else if (param_9 == 0x95) {
LAB_8010dc84:
        FUN_8010ca88(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_90,
                     -0x7fa8f830,*param_10,param_12,param_13,param_14,param_15,param_16);
        puVar15 = FUN_800a4140(param_10[1]);
      }
      else if ((param_9 < 0x95) && (0x93 < param_9)) {
LAB_8010dc3c:
        FUN_8010ca88(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)auStack_90,
                     -0x7fa8f842,*param_10,param_12,param_13,param_14,param_15,param_16);
        puVar15 = FUN_800a4050(param_10[1]);
      }
      if (puVar15 != (undefined1 *)0x0) {
        iVar5 = FUN_80097da4();
        FUN_800cdf5c(*(int *)(iVar5 + 0x50),(int)auStack_90,(int)puVar15);
      }
      goto LAB_8010eba0;
    }
    if (param_9 == 0xed) {
      FUN_8010d17c(param_10);
      goto LAB_8010eba0;
    }
    if (param_9 < 0xed) {
      if (param_9 == 0xcd) {
        iVar12 = 0x7fff;
        iVar5 = 0;
        iVar14 = 0;
        iVar13 = 0;
        if (0 < (int)param_11) {
          do {
            if (*(int *)((int)param_10 + iVar13) < iVar12) {
              iVar5 = iVar14;
              iVar12 = *(int *)((int)param_10 + iVar13);
            }
            iVar14 = iVar14 + 1;
            iVar13 = iVar13 + 4;
            param_11 = (int *)((int)param_11 + -1);
          } while (param_11 != (int *)0x0);
        }
        FUN_800a796c(iVar5,0);
        goto LAB_8010eba0;
      }
      if (param_9 < 0xcd) {
        if (param_9 < 0xc6) {
          if (param_9 == 0xc3) {
            iVar5 = FUN_80097da4();
            uVar4 = FUN_80215128(*(int *)(iVar5 + 0x60),*param_10,0);
            FUN_800a796c(uVar4,param_10[1]);
          }
          else if (param_9 < 0xc3) {
            if (0xc1 < param_9) {
              FUN_80097da4();
              iVar5 = FUN_8010ec78();
              FUN_8010ecb8(iVar5,*param_10,param_10[1]);
              return 0;
            }
          }
          else {
            FUN_800a796c(*param_10,0);
          }
        }
        else if (param_9 == 0xcb) {
          iVar5 = 0x7fff;
          iVar12 = 0;
          piVar3 = param_11;
          if (0 < (int)param_11) {
            do {
              if (*(int *)((int)param_10 + iVar12) <= iVar5) {
                iVar5 = *(int *)((int)param_10 + iVar12);
              }
              iVar12 = iVar12 + 4;
              piVar3 = (int *)((int)piVar3 + -1);
            } while (piVar3 != (int *)0x0);
          }
          if (param_11 == (int *)0x0) {
            iVar5 = 0;
          }
          FUN_800a796c(iVar5,0);
        }
        else if (param_9 < 0xcb) {
          if (0xc9 < param_9) {
            iVar5 = 0;
            iVar12 = 0;
            if (0 < (int)param_11) {
              do {
                if (iVar5 <= *(int *)((int)param_10 + iVar12)) {
                  iVar5 = *(int *)((int)param_10 + iVar12);
                }
                iVar12 = iVar12 + 4;
                param_11 = (int *)((int)param_11 + -1);
              } while (param_11 != (int *)0x0);
            }
            FUN_800a796c(iVar5,0);
          }
        }
        else {
          iVar12 = 0;
          iVar5 = 0;
          iVar14 = 0;
          iVar13 = 0;
          if (0 < (int)param_11) {
            do {
              if (iVar12 < *(int *)((int)param_10 + iVar13)) {
                iVar5 = iVar14;
                iVar12 = *(int *)((int)param_10 + iVar13);
              }
              iVar14 = iVar14 + 1;
              iVar13 = iVar13 + 4;
              param_11 = (int *)((int)param_11 + -1);
            } while (param_11 != (int *)0x0);
          }
          FUN_800a796c(iVar5,0);
        }
        goto LAB_8010eba0;
      }
      if (param_9 == 0xe1) {
        uVar2 = *param_10;
        bVar9 = false;
        if ((0x1cd < (int)uVar2) && ((int)uVar2 < 0x1f8)) {
          bVar9 = true;
        }
        if (bVar9) {
          uVar2 = countLeadingZeros((byte)(&DAT_80498f66)[uVar2] - 1);
          uVar2 = uVar2 >> 5;
        }
        else {
          uVar2 = 0;
        }
        FUN_800a796c(uVar2,0);
        goto LAB_8010eba0;
      }
      if (param_9 < 0xe1) {
        if (param_9 == 0xcf) {
          piVar3 = FUN_801567a0();
          (**(code **)(*piVar3 + 0x14))();
          FUN_80081434();
        }
        else if ((0xce < param_9) && (0xdf < param_9)) {
          uVar2 = *param_10;
          bVar9 = false;
          if ((0x1cd < (int)uVar2) && ((int)uVar2 < 0x1f8)) {
            bVar9 = true;
          }
          if (bVar9) {
            (&DAT_80498f66)[uVar2] = 1;
          }
        }
        goto LAB_8010eba0;
      }
      if (param_9 != 0xe7) goto LAB_8010eba0;
    }
    else {
      if (param_9 == 0xf9) {
        uStack_34 = *param_10 ^ 0x80000000;
        dVar18 = FUN_80262704((double)((FLOAT_80574104 *
                                       (float)((double)(CONCAT44(local_38,*param_10) ^ 0x80000000) -
                                              DOUBLE_80574118)) / FLOAT_80574108));
        local_30 = (longlong)(int)(FLOAT_8057410c * (float)dVar18);
        FUN_800a796c((int)(FLOAT_8057410c * (float)dVar18),0);
        goto LAB_8010eba0;
      }
      if (param_9 < 0xf9) {
        if (param_9 == 0xf5) {
          piVar3 = (int *)FUN_80118c38(4);
          FUN_8011922c(piVar3,*param_10 - 10,local_c7,(undefined1 *)0x0);
          FUN_800a796c((int)local_c7[0],0);
          goto LAB_8010eba0;
        }
        if (0xf4 < param_9) {
          if (param_9 == 0xf7) {
            FUN_8010d070(*param_10);
          }
          else if (param_9 < 0xf7) {
            piVar3 = (int *)FUN_80118c38(4);
            FUN_8011922c(piVar3,*param_10 - 10,(undefined1 *)0x0,&local_c8);
            FUN_800a796c((int)local_c8,0);
          }
          else {
            uStack_3c = *param_10 ^ 0x80000000;
            dVar18 = FUN_80262b10((double)((FLOAT_80574104 *
                                           (float)((double)(CONCAT44(local_40,*param_10) ^
                                                           0x80000000) - DOUBLE_80574118)) /
                                          FLOAT_80574108));
            local_30 = (longlong)(int)(FLOAT_8057410c * (float)dVar18);
            FUN_800a796c((int)(FLOAT_8057410c * (float)dVar18),0);
          }
          goto LAB_8010eba0;
        }
        if (param_9 != 0xf3) goto LAB_8010eba0;
      }
      else {
        if (param_9 == 0x113) {
          FUN_8010ced0(*param_10,param_10[1]);
          goto LAB_8010eba0;
        }
        if (0x112 < param_9) {
          if (param_9 == 0x119) {
            if ((-1 < (int)(6U - iRam8057114c | iRam8057114c - 6U)) &&
               (iVar5 = FUN_800a7488(), iVar5 == 4)) {
              FUN_80076a48(0);
            }
          }
          else if (((0x118 < param_9) && (-1 < (int)(6U - iRam8057114c | iRam8057114c - 6U))) &&
                  (iVar5 = FUN_800a7488(), iVar5 == 7)) {
            FUN_80076a48(2);
          }
          goto LAB_8010eba0;
        }
        if (param_9 == 0xfb) {
          FUN_8010d234(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_10);
          goto LAB_8010eba0;
        }
        if (0xfa < param_9) goto LAB_8010eba0;
      }
    }
  }
  else {
    if (param_9 == 0x15a) {
      uStack_34 = param_10[2] ^ 0x80000000;
      uStack_3c = param_10[1] ^ 0x80000000;
      local_98 = (float)((double)(CONCAT44(local_38,param_10[2]) ^ 0x80000000) - DOUBLE_80574118);
      uVar6 = *param_10;
      local_a0 = (float)((double)(CONCAT44(local_40,param_10[1]) ^ 0x80000000) - DOUBLE_80574118);
      local_9c = FLOAT_80574100;
      dVar18 = (double)FUN_80089fc8((double)local_a0,(double)local_98,
                                    &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_9c = (float)dVar18;
      uStack_34 = param_10[3] ^ 0x80000000;
      uVar2 = (uint)((double)(CONCAT44(local_38,param_10[3]) ^ 0x80000000) - DOUBLE_80574118);
      local_30 = (longlong)(int)uVar2;
      dVar18 = FUN_800a685c(uVar2);
      FUN_8020e5bc(dVar18,uVar6);
      goto LAB_8010eba0;
    }
    if (param_9 < 0x15a) {
      if (param_9 == 0x13d) {
        iVar5 = FUN_80097da4();
        FUN_80213570(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(iVar5 + 0x60),*param_10,piVar3,param_12,param_13,param_14,param_15,
                     param_16);
        goto LAB_8010eba0;
      }
      if (param_9 < 0x13d) {
        if (param_9 == 0x126) {
          iVar5 = FUN_800a7488();
          if ((iVar5 == 7) && (piVar3 = (int *)FUN_801b0c80(), piVar3 != (int *)0x0)) {
            uStack_34 = param_10[1] ^ 0x80000000;
            uStack_3c = *param_10 ^ 0x80000000;
            local_bc = (float)((double)(CONCAT44(local_40,param_10[2]) ^ 0x80000000) -
                              DOUBLE_80574118);
            local_c0 = (float)((double)(CONCAT44(local_38,param_10[1]) ^ 0x80000000) -
                              DOUBLE_80574118);
            local_c4 = (float)((double)(CONCAT44(local_40,*param_10) ^ 0x80000000) - DOUBLE_80574118
                              );
            (**(code **)(*piVar3 + 0x1c))(piVar3,&local_c4);
            if (param_11 == (int *)0x4) {
              uStack_34 = param_10[3] ^ 0x80000000;
              (**(code **)(*piVar3 + 0x24))
                        ((double)(FLOAT_80574114 *
                                 (float)((double)(CONCAT44(local_38,param_10[3]) ^ 0x80000000) -
                                        DOUBLE_80574118)),piVar3);
            }
          }
        }
        else if (param_9 < 0x126) {
          if (param_9 == 0x11f) {
            iVar5 = FUN_800a7488();
            if (iVar5 == 7) {
              iVar5 = FUN_801b0c80();
              piVar3 = *(int **)(iVar5 + 0xbc);
              if (piVar3 != (int *)0x0) {
                iVar12 = piVar3[0x97];
                iVar5 = FUN_80097da4();
                cVar10 = FUN_800ed39c(*(int *)(iVar5 + 0xc),iVar12,0xd7);
                (**(code **)(*piVar3 + 0x54))((double)FLOAT_80574110,piVar3,(int)cVar10,1,0);
                local_b0 = FLOAT_80574100;
                local_b4 = FLOAT_80574100;
                local_b8 = FLOAT_80574100;
                (**(code **)(*DAT_804863d8 + 0x28))();
                FUN_801b0cec();
                FUN_801b0e38();
                FUN_801b0b54((int *)&local_b8);
              }
            }
          }
          else if (param_9 < 0x11f) {
            if (param_9 == 0x11d) {
              iVar5 = FUN_800a7488();
              if (iVar5 == 7) {
                FUN_800c4b50(DAT_804863d8);
                FUN_801b0718();
              }
            }
            else if ((0x11c < param_9) && (iVar5 = FUN_800a7488(), iVar5 == 7)) {
              piVar3 = (int *)FUN_800a4500(*param_10);
              FUN_801b08a8(piVar3);
              iVar12 = piVar3[0x97];
              iVar5 = FUN_80097da4();
              cVar10 = FUN_800ed39c(*(int *)(iVar5 + 0xc),iVar12,0x13);
              uVar4 = (**(code **)(*piVar3 + 0xac))(piVar3);
              (**(code **)(*piVar3 + 0xa8))(piVar3,0);
              (**(code **)(*piVar3 + 0x98))(piVar3);
              (**(code **)(*piVar3 + 0xa8))(piVar3,uVar4);
              (**(code **)(*piVar3 + 0x54))((double)FLOAT_80574110,piVar3,(int)cVar10,1,0);
            }
          }
          else if (param_9 == 0x122) {
            uVar1 = (&DAT_8049b036)[*param_10 * 0x38];
            FUN_800a7c60(*param_10,param_10[1]);
            (&DAT_8049b036)[*param_10 * 0x38] = uVar1;
          }
        }
        else if (param_9 == 0x132) {
          uVar2 = *param_10;
          iVar5 = FUN_80097da4();
          *(uint *)(*(int *)(iVar5 + 0x60) + 0x58) = (-uVar2 | uVar2) >> 0x1f;
        }
        else if (param_9 < 0x132) {
          if ((param_9 == 0x128) && (-1 < DAT_805711a4)) {
            uVar2 = 2;
            if (DAT_80571260 == 0) {
              bVar9 = FUN_80209b60(1);
              uVar2 = (uint)bVar9;
              DAT_80571260 = 1;
            }
            iVar5 = FUN_80209bbc(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 uVar2,puVar11,(int)piVar3,param_12,param_13,param_14,param_15,
                                 param_16);
            if (iVar5 == 0) {
              return 1;
            }
            DAT_80571260 = 0;
            thunk_FUN_80209afc();
          }
        }
        else if (param_9 == 0x138) {
          if ((int)(-*param_10 | *param_10) < 0) {
            DAT_8057118c = DAT_8057118c | 0x80;
          }
          else {
            DAT_8057118c = DAT_8057118c & 0xffffff7f;
          }
        }
        goto LAB_8010eba0;
      }
      if (param_9 == 0x150) {
        uVar2 = *param_10;
        if ((-1 < (int)uVar2) && ((int)uVar2 < 8)) {
          DAT_8057119c = DAT_8057119c | 1 << uVar2;
        }
        goto LAB_8010eba0;
      }
      if (param_9 < 0x150) {
        if (param_9 == 0x146) {
          iVar5 = FUN_80097da4();
          FUN_800a796c(*(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x48),0);
        }
        else if (param_9 < 0x146) {
          if (param_9 != 0x144) {
            if (param_9 < 0x144) {
              if (0x142 < param_9) {
                FUN_8013fbc0();
              }
            }
            else {
              uVar4 = FUN_8013ff74(*param_10);
              FUN_800a796c(uVar4,0);
            }
          }
        }
        else if (param_9 < 0x14f) {
          if ((param_9 < 0x148) && (iVar5 = FUN_800a7488(), iVar5 == 7)) {
            FUN_801b0fd8();
          }
        }
        else {
          uVar4 = FUN_800a7460();
          FUN_800a796c(uVar4,0);
        }
        goto LAB_8010eba0;
      }
      if (param_9 != 0x157) {
        if (param_9 < 0x157) {
          if (param_9 == 0x153) {
            uVar2 = *param_10;
            if ((-1 < (int)uVar2) && ((int)uVar2 < 0xd)) {
              FUN_8008bf2c(-0x7fb92738,uVar2 + 10);
            }
          }
          else if ((param_9 < 0x153) && (param_9 < 0x152)) {
            uVar2 = DAT_8057119c & 1 << *param_10;
            FUN_800a796c((-uVar2 | uVar2) >> 0x1f,0);
          }
        }
        else if (param_9 < 0x159) {
          iVar5 = FUN_800a7854();
          if (iVar5 != 0) {
            if (*(int *)(iVar5 + 0xa48) == 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = (uint)*(byte *)(*(int *)(iVar5 + 0xa48) + 0x78);
            }
            FUN_800a796c(uVar2,0);
          }
        }
        else {
          iVar5 = FUN_800a7854();
          if (iVar5 != 0) {
            if (*(int *)(iVar5 + 0xa48) == 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = (uint)*(byte *)(*(int *)(iVar5 + 0xa48) + 0x79);
            }
            FUN_800a796c(uVar2,0);
          }
        }
        goto LAB_8010eba0;
      }
LAB_8010dbec:
      FUN_8010d338(param_9,(int *)param_10);
      goto LAB_8010eba0;
    }
    if (param_9 == 0x16c) {
      uVar2 = *param_10;
      local_a4 = FLOAT_80574100;
      local_a8 = FLOAT_80574100;
      local_ac = FLOAT_80574100;
      iVar5 = FUN_800a7b08(uVar2);
      if (iVar5 != 0) {
        piVar3 = (int *)FUN_800a4500(uVar2);
        pfVar8 = (float *)(**(code **)(*piVar3 + 0x28))();
        local_ac = *pfVar8;
        local_a8 = pfVar8[1];
        local_a4 = pfVar8[2];
      }
      local_30 = (longlong)(int)local_ac;
      FUN_800a796c((int)local_ac,9);
      local_28 = (longlong)(int)local_a8;
      FUN_800a796c((int)local_a8,8);
      local_20 = (longlong)(int)local_a4;
      FUN_800a796c((int)local_a4,7);
      goto LAB_8010eba0;
    }
    if (param_9 < 0x16c) {
      if (param_9 == 0x163) {
        uVar2 = countLeadingZeros(*param_10 - 1);
        FUN_801b10dc(uVar2 >> 5);
      }
      else if (param_9 < 0x163) {
        if (param_9 != 0x15e) {
          if (param_9 < 0x15e) {
            if (param_9 == 0x15c) {
              FUN_8008c9b8(-0x7fb92738,*param_10,param_10[1],0);
            }
            else if (param_9 < 0x15c) {
              FUN_8020e554(*param_10,param_10[1]);
            }
            else {
              uVar2 = FUN_8010d430();
              FUN_800a796c(uVar2,0);
            }
          }
          else if (param_9 == 0x160) {
            FUN_800739d8();
          }
          else if (param_9 < 0x160) {
            if (*param_10 == 0) {
              DAT_8057118c = DAT_8057118c & 0xffffbfff;
            }
            else {
              DAT_8057118c = DAT_8057118c | 0x4000;
            }
          }
        }
      }
      else if (param_9 == 0x169) {
        uVar16 = *param_10;
        uVar2 = param_10[1] - uVar16;
        uStack_3c = uVar2 ^ 0x80000000;
        iVar5 = (int)ABS((float)((double)(CONCAT44(local_40,uVar2) ^ 0x80000000) - DOUBLE_80574118))
        ;
        local_30 = (longlong)iVar5;
        uVar2 = FUN_80040b64();
        uVar6 = iVar5 + 1;
        FUN_800a796c(uVar16 + (uVar2 - (uVar2 / uVar6) * uVar6),0);
      }
      else if (param_9 < 0x169) {
        if (param_9 == 0x166) {
          uVar4 = FUN_8010cff8(*param_10);
          piVar3 = (int *)FUN_80097da4();
          FUN_800a3220(*piVar3,uVar4,0);
        }
        else if ((param_9 < 0x166) && (param_9 < 0x165)) {
          uVar2 = *param_10;
          FUN_801b10dc(1);
          FUN_8010cf60(uVar2,0x13);
        }
      }
      else if (0x16a < param_9) {
        uVar2 = param_10[1];
        iVar5 = 0;
        if (uVar2 != 0) {
          uStack_34 = uVar2 ^ 0x80000000;
          uStack_3c = *param_10 ^ 0x80000000;
          iVar5 = (int)(((float)((double)(CONCAT44(local_40,*param_10) ^ 0x80000000) -
                                DOUBLE_80574118) /
                        (float)((double)(CONCAT44(local_38,uVar2) ^ 0x80000000) - DOUBLE_80574118))
                       * FLOAT_8057410c);
          local_30 = (longlong)iVar5;
        }
        FUN_800a796c(iVar5,0);
      }
      goto LAB_8010eba0;
    }
    if (param_9 == 0x18c) {
      FUN_80224f10(0);
      goto LAB_8010eba0;
    }
    if (0x18b < param_9) {
      if (param_9 == 0x21d) {
        FUN_8010d5f8(*param_10,param_10[1]);
      }
      else if (param_9 < 0x21d) {
        if (((param_9 == 0x21b) && (0 < (int)*param_10)) && ((int)param_10[1] < 0x21)) {
          iVar5 = FUN_80097da4();
          FUN_80213504(*(int *)(iVar5 + 0x60),*param_10,(-param_10[1] | param_10[1]) >> 0x1f);
        }
      }
      else if (param_9 == 0x221) {
        FUN_8013fb24();
      }
      goto LAB_8010eba0;
    }
    if (param_9 == 0x17e) {
      FUN_8010d4c0();
      goto LAB_8010eba0;
    }
    if (0x17d < param_9) {
      if (param_9 != 0x18a) {
        if (param_9 < 0x18a) {
          if (0x188 < param_9) {
            uVar2 = 0;
            iVar12 = 0x5d;
            iVar5 = 0;
            do {
              uVar2 = uVar2 + *(int *)((int)&DAT_80499880 + iVar5) +
                      *(int *)((int)&DAT_80499888 + iVar5) + *(int *)((int)&DAT_80499890 + iVar5) +
                      *(int *)((int)&DAT_80499898 + iVar5) + *(int *)((int)&DAT_804998a0 + iVar5) +
                      *(int *)((int)&DAT_804998a8 + iVar5) + *(int *)((int)&DAT_804998b0 + iVar5) +
                      *(int *)((int)&DAT_804998b8 + iVar5);
              iVar12 = iVar12 + -1;
              iVar5 = iVar5 + 0x40;
            } while (iVar12 != 0);
            if (0x7ffffffe < uVar2) {
              uVar2 = 0x7fffffff;
            }
            FUN_800a796c(uVar2,0);
          }
        }
        else {
          FUN_80224e9c((char)*param_10,0);
        }
      }
      goto LAB_8010eba0;
    }
    if (param_9 != 0x175) goto LAB_8010eba0;
  }
  FUN_8010cb80(param_9,param_10);
LAB_8010eba0:
  FUN_80097da4();
  iVar5 = FUN_8010ec78();
  FUN_8010ecac(iVar5);
  return 0;
}



// ===== 8010ebd4 FUN_8010ebd4 =====

uint FUN_8010ebd4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,uint *param_11,int *param_12,undefined4 *param_13,
                 int param_14,int param_15,undefined *param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint auStack_58 [16];
  int *local_18;
  
  if (param_11 == (uint *)0x0) {
    puVar2 = (undefined4 *)FUN_80097da4();
    iVar3 = FUN_800a2f2c((undefined4 *)*puVar2,param_10,auStack_58);
    if (iVar3 == 0) {
      return 1;
    }
    param_11 = auStack_58;
    param_12 = local_18;
  }
  uVar4 = FUN_8010d6f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       param_11,param_12,param_12,param_13,param_14,param_15,param_16);
  uVar1 = countLeadingZeros(uVar4);
  return uVar1 >> 5;
}



// ===== 8010ec48 FUN_8010ec48 =====

uint FUN_8010ec48(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,uint *param_10,undefined4 param_11,int *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_8010d6f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-4,param_10,
                       (int *)0x1,param_12,param_13,param_14,param_15,param_16);
  uVar1 = countLeadingZeros(uVar2);
  return uVar1 >> 5;
}



// ===== 8010ec78 FUN_8010ec78 =====

void FUN_8010ec78(void)

{
  return;
}



// ===== 8010ec7c FUN_8010ec7c =====

int FUN_8010ec7c(int param_1)

{
  FUN_8010ecac(param_1);
  return param_1;
}



// ===== 8010ecac FUN_8010ecac =====

void FUN_8010ecac(int param_1)

{
  FUN_8000443c(param_1,0,0x80);
  return;
}



// ===== 8010ecb8 FUN_8010ecb8 =====

void FUN_8010ecb8(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (param_2 < 0x10) {
    puVar1 = (undefined4 *)(param_1 + param_2 * 8);
    puVar1[1] = 1;
    *puVar1 = param_3;
    return;
  }
  return;
}



// ===== 8010ecd8 FUN_8010ecd8 =====

void FUN_8010ecd8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_2 == DAT_80339488) {
    iVar2 = 1;
  }
  else if (param_2 == DAT_8033948c) {
    iVar2 = 1;
  }
  else if (param_2 == DAT_80339490) {
    iVar2 = 1;
  }
  else if (param_2 == DAT_80339494) {
    iVar2 = 1;
  }
  puVar1 = (undefined4 *)(param_3 + iVar2 * 4);
  if (param_4 < 1) {
    return;
  }
  do {
    if (param_1[1] != 0) {
      *puVar1 = *param_1;
    }
    param_1 = param_1 + 2;
    puVar1 = puVar1 + 1;
    param_4 = param_4 + -1;
  } while (param_4 != 0);
  return;
}



// ===== 8010edb0 FUN_8010edb0 =====

undefined4 FUN_8010edb0(int param_1)

{
  if (*(char *)(param_1 + 2) != '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 3) != '\0') {
    return 1;
  }
  if (*(char *)(param_1 + 4) != '\0') {
    return 2;
  }
  if (*(char *)(param_1 + 5) != '\0') {
    return 3;
  }
  if (*(char *)(param_1 + 6) != '\0') {
    return 4;
  }
  if (*(char *)(param_1 + 7) == '\0') {
    return 0xffffffff;
  }
  return 5;
}



// ===== 8010ee30 FUN_8010ee30 =====

void FUN_8010ee30(void)

{
  thunk_FUN_80118c38(0xc);
  return;
}



// ===== 8010ee38 FUN_8010ee38 =====

ushort * FUN_8010ee38(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  
  puVar2 = (undefined4 *)FUN_8010ee30();
  iVar1 = puVar2[1];
  puVar3 = (ushort *)*puVar2;
  if (0 < iVar1) {
    do {
      if (*puVar3 == param_1) {
        return puVar3;
      }
      puVar3 = puVar3 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return (ushort *)0x0;
}



// ===== 8010ee94 FUN_8010ee94 =====

char * FUN_8010ee94(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_8010ee30();
  iVar1 = *(int *)(iVar2 + 0xc);
  pcVar3 = *(char **)(iVar2 + 8);
  if (0 < iVar1) {
    do {
      if (*pcVar3 == param_1) {
        return pcVar3;
      }
      pcVar3 = pcVar3 + 7;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return (char *)0x0;
}



// ===== 8010eef4 FUN_8010eef4 =====

int FUN_8010eef4(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  ushort *puVar4;
  
  bVar1 = false;
  if ((0x286 < (int)param_2) && ((int)param_2 < 0x2e8)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = FUN_800ef65c(param_2,param_1);
    if (iVar2 == 0) {
      iVar2 = 0x186a6;
    }
    else {
      pcVar3 = FUN_8010ee94(param_1);
      if (pcVar3 == (char *)0x0) {
        iVar2 = -1;
      }
      else {
        puVar4 = FUN_8010ee38(param_2);
        if (puVar4 == (ushort *)0x0) {
          iVar2 = -1;
        }
        else {
          iVar2 = FUN_8010edb0((int)puVar4);
          if (iVar2 < 0) {
            iVar2 = -1;
          }
          else if (iVar2 < 6) {
            iVar2 = 0x186a4 - ((-(int)pcVar3[iVar2 + 1] | (int)pcVar3[iVar2 + 1]) >> 0x1f);
          }
          else {
            iVar2 = -1;
          }
        }
      }
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}



// ===== 8010efec FUN_8010efec =====

undefined4 FUN_8010efec(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 == 0x2e8) || (*param_1 == *param_2)) {
    if (param_1[1] == 0x34) {
      iVar2 = FUN_8014d8ac(param_2[1]);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else {
      iVar2 = FUN_8014d8ec(param_2[1]);
      if (iVar2 == 0) {
        return 0;
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 8010f068 FUN_8010f068 =====

undefined4 FUN_8010f068(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 == 0x2e8) || (*param_1 == *param_2)) {
    iVar2 = FUN_8014d8ac(param_2[1]);
    if (iVar2 == 0) {
      uVar1 = 0x80000000;
    }
    else {
      uVar1 = 0x7fffffff;
    }
  }
  else {
    uVar1 = 0x80000000;
  }
  return uVar1;
}



// ===== 8010f0c4 FUN_8010f0c4 =====

undefined4 FUN_8010f0c4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*param_2 == 0x2e8) || (*param_1 == *param_2)) {
    if ((param_2[1] < 0) || (iVar2 = FUN_8014d8ac(param_2[1]), iVar2 != 0)) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 8010f124 FUN_8010f124 =====

uint FUN_8010f124(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_8014d8ac(*param_2);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 8010f154 FUN_8010f154 =====

undefined4 * FUN_8010f154(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_80361ce0;
  param_1[3] = 0x2e8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return param_1;
}



// ===== 8010f1a8 FUN_8010f1a8 =====

void FUN_8010f1a8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_800a7460();
  if (((param_1 == 0x187) && (0 < iVar1)) && (iVar1 < 0xe)) {
    FUN_8014dadc(iVar1,0xe,1);
  }
  iVar2 = FUN_80097da4();
  FUN_800eef20(*(int *)(iVar2 + 0xc),iVar1,param_1);
  return;
}



// ===== 8010f218 FUN_8010f218 =====

void FUN_8010f218(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0x14) = param_4;
  return;
}



// ===== 8010f228 FUN_8010f228 =====

undefined4
FUN_8010f228(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  char cVar3;
  uint uVar2;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar6;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  iVar6 = *(int *)(param_9 + 0xc);
  iVar1 = thunk_FUN_800cd694(iVar6);
  uVar7 = FUN_800a78bc(-0x7fc9e304,iVar1);
  cVar3 = FUN_800cd6f4(iVar6);
  if (cVar3 == '\0') {
    uVar2 = FUN_8010f5bc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar6
                        );
    if (uVar2 == 0) {
      FUN_8010f1a8(iVar6);
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
  }
  else {
    pcVar4 = FUN_8010f068;
    uVar5 = 1;
    iVar1 = iVar6;
    uVar2 = FUN_800a7328(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x4d,
                         FUN_8010f068,1,iVar6,in_r8,in_r9,in_r10,in_stack_ffffffe8);
    *(uint *)(param_9 + 0x18) = uVar2;
    if (uVar2 == 0) {
      uVar2 = FUN_8010f5bc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar6);
      if (uVar2 == 0) {
        FUN_800a6d5c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x4e,pcVar4,
                     uVar5,iVar1,in_r8,in_r9,in_r10);
      }
      uVar5 = 1;
    }
    else {
      FUN_8010f1a8(iVar6);
      uVar5 = 0;
    }
  }
  return uVar5;
}



// ===== 8010f324 FUN_8010f324 =====

uint FUN_8010f324(undefined4 param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if (((int)param_2 < 0) || (0x20 < (int)param_2)) {
    uVar1 = 0;
  }
  else if (((int)param_3 < 0) || (0x2e7 < (int)param_3)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_800a75a0(param_2,param_3);
    if ((int)uVar1 < 1) {
      uVar1 = FUN_8010eef4(param_2,param_3);
      uVar1 = uVar1 & (int)(-uVar1 & ~uVar1) >> 0x1f;
    }
  }
  return uVar1;
}



// ===== 8010f3bc FUN_8010f3bc =====

undefined4
FUN_8010f3bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,uint param_10,int param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r30;
  
  if ((param_11 == 0) ||
     (iVar1 = FUN_800a6dcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16),
     iVar1 == 0)) {
    uVar2 = FUN_800a7228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                         &LAB_8010ed64,1,param_12,param_14,param_15,param_16,unaff_r30);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8010f430 FUN_8010f430 =====

void FUN_8010f430(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  if (*(uint *)(param_9 + 0x18) == 0) {
    iVar1 = FUN_800a6fcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x34,
                         FUN_8010efec,2,param_11,0x34,param_15,param_16,in_stack_ffffffe8);
    if (iVar1 == 0) {
      uVar5 = 0x35;
      uVar4 = param_11;
      iVar1 = FUN_800a6fcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           0x35,FUN_8010efec,2,param_11,0x35,param_15,param_16,in_stack_ffffffe8);
      if (iVar1 == 0) {
        uVar6 = extraout_f1_00;
        uVar2 = FUN_8010f324(param_9,param_10,param_11);
        uVar3 = FUN_800a7e80(param_10,0xffffffff,0xffffffff);
        if (uVar3 != 0) {
          iVar1 = FUN_8014da9c(param_10,6);
          uVar6 = extraout_f1_01;
          if (iVar1 == 0) {
            iVar1 = FUN_8010f3bc(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,param_9,0x58,uVar2,param_11,uVar4,uVar5,param_15,param_16);
            if (iVar1 != 0) {
              uVar6 = FUN_8014dadc(param_10,0xd,1);
              FUN_8010f67c(uVar6,param_2,param_9,uVar2);
              return;
            }
          }
          else {
            iVar1 = FUN_8010f3bc(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,param_9,0x59,uVar2,param_11,uVar4,uVar5,param_15,param_16);
            if (iVar1 != 0) {
              FUN_8010f67c(uVar6,param_2,param_9,uVar2);
              return;
            }
          }
        }
        FUN_8010f3bc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xb,uVar2
                     ,param_11,uVar4,uVar5,param_15,param_16);
        FUN_8010f67c(uVar6,param_2,param_9,uVar2);
      }
    }
  }
  else {
    FUN_800a6d04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x4d,
                 *(uint *)(param_9 + 0x18),param_12,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x18) = 0;
  }
  return;
}



// ===== 8010f5bc FUN_8010f5bc =====

uint FUN_8010f5bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined4 in_stack_fffffff8;
  
  iVar1 = FUN_800a6fcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0xc,
                       FUN_8010f0c4,1,param_10,in_r8,in_r9,in_r10,in_stack_fffffff8);
  if (iVar1 == 0) {
    uVar2 = FUN_800a6fcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0xd,
                         FUN_8010f124,0,param_10,in_r8,in_r9,in_r10,in_stack_fffffff8);
    uVar2 = (-uVar2 | uVar2) >> 0x1f;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8010f630 FUN_8010f630 =====

undefined4 FUN_8010f630(undefined4 param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (param_2 == 0x18a) {
    uVar1 = FUN_8010f324(param_1,*param_3,param_3[1]);
    FUN_800a796c(uVar1,0);
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}



// ===== 8010f67c FUN_8010f67c =====

void FUN_8010f67c(undefined8 param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_800a7460();
  iVar3 = 0;
  FUN_800a74e4(0xffffffff,0xffffffff);
  FUN_800a7528(0xffffffff,0xffffffff);
  uVar2 = FUN_800a7e80(iVar1,0xffffffff,0xffffffff);
  uVar5 = FUN_8014dadc(iVar1,6,1);
  if (param_4 == 0x186a1) {
LAB_8010f76c:
    iVar4 = FUN_8014da9c(iVar1,4);
    if (iVar4 == 0) {
      if (uVar2 == 0) {
        iVar4 = 3;
        iVar3 = 2;
      }
      else {
        iVar4 = 7;
        iVar3 = 6;
      }
    }
    else {
      iVar4 = 2;
    }
    uVar5 = FUN_8014dadc(iVar1,4,1);
  }
  else {
    if (param_4 < 0x186a1) {
      if (99999 < param_4) {
        iVar3 = FUN_8014da9c(iVar1,5);
        if (iVar3 == 0) {
          if (uVar2 == 0) {
            iVar4 = 9;
            iVar3 = 9;
          }
          else {
            iVar4 = 0xb;
            iVar3 = 0xb;
          }
        }
        else {
          iVar4 = 3;
          iVar3 = 1;
        }
        uVar5 = FUN_8014dadc(iVar1,5,1);
        goto LAB_8010f7c8;
      }
    }
    else {
      if (param_4 == 0x186a4) goto LAB_8010f76c;
      if (param_4 < 0x186a4) {
        iVar4 = -2;
        iVar3 = -1;
        goto LAB_8010f7c8;
      }
    }
    iVar4 = 1;
  }
LAB_8010f7c8:
  uVar5 = FUN_800a79b4(uVar5,param_2,iVar4);
  FUN_800a79fc(uVar5,param_2,iVar3);
  return;
}



// ===== 8010f7f8 FUN_8010f7f8 =====

double FUN_8010f7f8(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_800a7854();
  if (piVar2 == (int *)0x0) {
    fVar1 = FLOAT_80574124;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x28))();
    fVar1 = FLOAT_80574120 + *(float *)(iVar3 + 4);
  }
  return (double)fVar1;
}



// ===== 8010f844 FUN_8010f844 =====

double FUN_8010f844(undefined8 param_1,double param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_80089fc8(param_1,param_2,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  return (double)(float)((double)FLOAT_80574120 + dVar1);
}



// ===== 8010f888 FUN_8010f888 =====

/* WARNING: Removing unreachable block (ram,0x8010fa04) */
/* WARNING: Removing unreachable block (ram,0x8010f9fc) */
/* WARNING: Removing unreachable block (ram,0x8010f9f4) */
/* WARNING: Removing unreachable block (ram,0x8010f9ec) */
/* WARNING: Removing unreachable block (ram,0x8010f9e4) */
/* WARNING: Removing unreachable block (ram,0x8010f9dc) */
/* WARNING: Removing unreachable block (ram,0x8010f9d4) */
/* WARNING: Removing unreachable block (ram,0x8010f9cc) */
/* WARNING: Removing unreachable block (ram,0x8010f8d0) */
/* WARNING: Removing unreachable block (ram,0x8010f8c8) */
/* WARNING: Removing unreachable block (ram,0x8010f8c0) */
/* WARNING: Removing unreachable block (ram,0x8010f8b8) */
/* WARNING: Removing unreachable block (ram,0x8010f8b0) */
/* WARNING: Removing unreachable block (ram,0x8010f8a8) */
/* WARNING: Removing unreachable block (ram,0x8010f8a0) */
/* WARNING: Removing unreachable block (ram,0x8010f898) */

void FUN_8010f888(double param_1,double param_2,double param_3,undefined1 *param_4)

{
  float fVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  FUN_8010f844(param_1,param_2);
  dVar3 = FUN_8010f7f8();
  dVar6 = (double)(FLOAT_80574128 / (float)(4.50360177485416e+15 - DOUBLE_80574130));
  FUN_80250b74(0xa0,7,0x12);
  DAT_cc008000 = (float)param_1;
  iVar2 = 0;
  DAT_cc008000 = (float)dVar3;
  DAT_cc008000 = (float)param_2;
  DAT_cc008000._0_1_ = *param_4;
  DAT_cc008000._0_1_ = param_4[1];
  dVar8 = (double)FLOAT_8057412c;
  DAT_cc008000._0_1_ = param_4[2];
  DAT_cc008000._0_1_ = param_4[3];
  fVar1 = FLOAT_80574124;
  do {
    dVar5 = (double)fVar1;
    dVar4 = FUN_80262704((double)(float)(dVar8 * dVar5));
    dVar7 = (double)(float)(param_3 * (double)(float)dVar4 + param_1);
    dVar4 = FUN_80262b10((double)(float)(dVar8 * dVar5));
    DAT_cc008000 = (float)dVar7;
    iVar2 = iVar2 + 1;
    DAT_cc008000 = (float)dVar3;
    fVar1 = (float)(dVar5 + dVar6);
    DAT_cc008000 = (float)(param_3 * (double)(float)dVar4 + param_2);
    DAT_cc008000._0_1_ = *param_4;
    DAT_cc008000._0_1_ = param_4[1];
    DAT_cc008000._0_1_ = param_4[2];
    DAT_cc008000._0_1_ = param_4[3];
  } while (iVar2 < 0x11);
  return;
}



// ===== 8010fa28 FUN_8010fa28 =====

void FUN_8010fa28(float *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  float *pfVar6;
  double dVar7;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  iVar5 = 0;
  local_40 = FLOAT_80574124;
  local_44 = FLOAT_80574124;
  local_48 = FLOAT_80574124;
  local_34 = FLOAT_80574124;
  local_38 = FLOAT_80574124;
  local_3c = FLOAT_80574124;
  local_28 = FLOAT_80574124;
  local_2c = FLOAT_80574124;
  local_30 = FLOAT_80574124;
  local_1c = FLOAT_80574124;
  local_20 = FLOAT_80574124;
  local_24 = FLOAT_80574124;
  local_50 = FLOAT_80574124;
  local_54 = FLOAT_80574124;
  local_58 = FLOAT_80574124;
  pfVar6 = param_1;
  do {
    FUN_80234380(&local_58,pfVar6,&local_58);
    iVar5 = iVar5 + 1;
    pfVar6 = pfVar6 + 3;
  } while (iVar5 < 4);
  FUN_802343c8((double)FLOAT_80574138,&local_58,&local_58);
  FUN_8010f844((double)local_58,(double)local_50);
  dVar7 = FUN_8010f7f8();
  local_48 = *param_1;
  local_40 = param_1[2];
  local_44 = (float)dVar7;
  local_3c = param_1[3];
  local_34 = param_1[5];
  local_38 = (float)dVar7;
  local_30 = param_1[6];
  local_28 = param_1[8];
  local_2c = (float)dVar7;
  local_24 = param_1[9];
  local_1c = param_1[0xb];
  local_20 = (float)dVar7;
  FUN_80250b74(0x98,7,4);
  uVar1 = *param_2;
  DAT_cc008000 = local_48;
  uVar2 = param_2[1];
  DAT_cc008000 = local_44;
  uVar3 = param_2[2];
  DAT_cc008000 = local_40;
  uVar4 = param_2[3];
  DAT_cc008000._0_1_ = uVar1;
  DAT_cc008000._0_1_ = uVar2;
  DAT_cc008000._0_1_ = uVar3;
  DAT_cc008000._0_1_ = uVar4;
  DAT_cc008000 = local_3c;
  DAT_cc008000 = local_38;
  DAT_cc008000 = local_34;
  DAT_cc008000._0_1_ = uVar1;
  DAT_cc008000._0_1_ = uVar2;
  DAT_cc008000._0_1_ = uVar3;
  DAT_cc008000._0_1_ = uVar4;
  DAT_cc008000 = local_30;
  DAT_cc008000 = local_2c;
  DAT_cc008000 = local_28;
  DAT_cc008000._0_1_ = uVar1;
  DAT_cc008000._0_1_ = uVar2;
  DAT_cc008000._0_1_ = uVar3;
  DAT_cc008000._0_1_ = uVar4;
  DAT_cc008000 = local_24;
  DAT_cc008000 = local_20;
  DAT_cc008000 = local_1c;
  DAT_cc008000._0_1_ = uVar1;
  DAT_cc008000._0_1_ = uVar2;
  DAT_cc008000._0_1_ = uVar3;
  DAT_cc008000._0_1_ = uVar4;
  return;
}



// ===== 8010fc28 FUN_8010fc28 =====

void FUN_8010fc28(undefined4 *param_1)

{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_800a7854();
  if (piVar2 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x28))();
    fVar1 = FLOAT_80574124;
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    param_1[1] = fVar1;
  }
  return;
}



// ===== 8010fc8c FUN_8010fc8c =====

void FUN_8010fc8c(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = FUN_80097da4();
  fVar1 = FLOAT_80574124;
  iVar2 = *(int *)(iVar2 + 0x4c);
  *param_1 = *(undefined4 *)(iVar2 + 0x74);
  param_1[1] = *(undefined4 *)(iVar2 + 0x78);
  param_1[2] = *(undefined4 *)(iVar2 + 0x7c);
  param_1[1] = fVar1;
  return;
}



// ===== 8010fcdc FUN_8010fcdc =====

/* WARNING: Removing unreachable block (ram,0x8010fd30) */
/* WARNING: Removing unreachable block (ram,0x8010fcec) */

bool FUN_8010fcdc(double param_1,float *param_2,float *param_3)

{
  double dVar1;
  double in_f31;
  double in_ps31_1;
  float local_28;
  float local_24;
  float local_20;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_28 = *param_2;
  local_24 = param_2[1];
  local_20 = param_2[2];
  FUN_802343a4(&local_28,param_3,&local_28);
  dVar1 = FUN_80234428(&local_28);
  return dVar1 < (double)(float)(param_1 * param_1);
}



// ===== 8010fd48 FUN_8010fd48 =====

/* WARNING: Removing unreachable block (ram,0x8010feb8) */
/* WARNING: Removing unreachable block (ram,0x8010feb0) */
/* WARNING: Removing unreachable block (ram,0x8010fd60) */
/* WARNING: Removing unreachable block (ram,0x8010fd58) */

void FUN_8010fd48(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  double in_f30;
  double in_f31;
  double dVar7;
  double dVar8;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar9;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar9 = FUN_80255a0c();
  pfVar1 = (float *)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  dVar7 = (double)FLOAT_80574124;
  local_44 = FLOAT_80574124;
  piVar6 = &DAT_80361d08;
  iVar4 = 0;
  local_48 = FLOAT_80574124;
  local_4c = FLOAT_80574124;
  local_50 = FLOAT_80574124;
  local_54 = FLOAT_80574124;
  local_58 = FLOAT_80574124;
  local_5c = FLOAT_80574124;
  local_60 = FLOAT_80574124;
  local_64 = FLOAT_80574124;
  dVar8 = dVar7;
  do {
    iVar3 = iVar2 + piVar6[1] * 0xc;
    local_70 = *(float *)(iVar2 + piVar6[1] * 0xc);
    local_6c = *(float *)(iVar3 + 4);
    pfVar5 = (float *)(iVar2 + *piVar6 * 0xc);
    local_68 = *(float *)(iVar3 + 8);
    FUN_802343a4(&local_70,pfVar5,&local_70);
    local_7c = *pfVar1;
    local_78 = pfVar1[1];
    local_74 = pfVar1[2];
    local_4c = local_70;
    local_48 = local_6c;
    local_44 = local_68;
    FUN_802343a4(&local_7c,pfVar5,&local_7c);
    local_58 = local_7c;
    local_54 = local_78;
    local_50 = local_74;
    local_80 = (float)dVar8;
    local_84 = (float)dVar8;
    local_88 = (float)dVar8;
    FUN_80234484(&local_4c,&local_58,&local_88);
    local_64 = local_88;
    local_60 = local_84;
    local_5c = local_80;
    if (dVar8 == dVar7) {
      dVar7 = (double)local_84;
    }
    else if ((double)(float)(dVar7 * (double)local_84) < dVar8) break;
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 2;
  } while (iVar4 < 4);
  FUN_80255a58();
  return;
}



// ===== 8010fed8 FUN_8010fed8 =====

double FUN_8010fed8(float *param_1,float *param_2)

{
  bool bVar1;
  int iVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  iVar2 = FUN_800a7854();
  local_14 = *(float *)(iVar2 + 0x78);
  local_10 = *(float *)(iVar2 + 0x7c);
  local_c = *(float *)(iVar2 + 0x80);
  local_18 = FLOAT_80574124;
  local_1c = FLOAT_80574124;
  local_20 = FLOAT_80574124;
  local_2c = *param_1;
  local_28 = param_1[1];
  local_24 = param_1[2];
  local_38 = *param_2;
  local_34 = param_2[1];
  local_30 = param_2[2];
  FUN_802343a4(&local_38,&local_2c,&local_38);
  bVar1 = false;
  local_20 = local_38;
  local_1c = local_34;
  local_18 = local_30;
  if (((FLOAT_80574124 == local_38) && (FLOAT_80574124 == local_34)) && (FLOAT_80574124 == local_30)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_20,&local_20);
  }
  return (double)(local_c * local_18 + local_14 * local_20 + local_10 * local_1c);
}



// ===== 8010ffec FUN_8010ffec =====

void FUN_8010ffec(float *param_1,int param_2,int param_3)

{
  int iVar1;
  
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    FUN_80042474(param_1,(float *)(param_3 + 0x40),param_1);
    param_1 = param_1 + 3;
  }
  return;
}



// ===== 8011005c FUN_8011005c =====

void FUN_8011005c(float *param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  uint uVar7;
  
  dVar6 = DOUBLE_80574130;
  fVar5 = FLOAT_80574124;
  uVar7 = param_2[3];
  fVar1 = (float)((double)CONCAT44(0x43300000,*param_2 ^ 0x80000000) - DOUBLE_80574130);
  fVar2 = (float)((double)CONCAT44(0x43300000,param_2[1] ^ 0x80000000) - DOUBLE_80574130);
  fVar3 = (float)((double)CONCAT44(0x43300000,param_2[2] ^ 0x80000000) - DOUBLE_80574130);
  param_1[6] = fVar1;
  fVar4 = (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - dVar6);
  *param_1 = fVar1;
  param_1[9] = fVar3;
  param_1[3] = fVar3;
  param_1[5] = fVar2;
  param_1[2] = fVar2;
  param_1[0xb] = fVar4;
  param_1[8] = fVar4;
  param_1[10] = fVar5;
  param_1[7] = fVar5;
  param_1[4] = fVar5;
  param_1[1] = fVar5;
  return;
}



// ===== 801100fc FUN_801100fc =====

void FUN_801100fc(float *param_1,int param_2,uint *param_3)

{
  FUN_8011005c(param_1,param_3);
  FUN_8010ffec(param_1,4,param_2);
  return;
}



// ===== 80110148 FUN_80110148 =====

void FUN_80110148(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  double dVar3;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_c = FLOAT_80574124;
  local_10 = FLOAT_80574124;
  local_14 = FLOAT_80574124;
  local_20 = param_2[3];
  local_1c = param_2[4];
  local_18 = param_2[5];
  FUN_802343a4(&local_20,param_2,&local_20);
  bVar1 = false;
  local_14 = local_20;
  local_10 = local_1c;
  local_c = local_18;
  if (((FLOAT_80574124 == local_20) && (FLOAT_80574124 == local_1c)) && (FLOAT_80574124 == local_18)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_14,&local_14);
  }
  fVar2 = FLOAT_8057413c * local_14;
  local_14 = local_c;
  local_10 = FLOAT_80574124;
  local_c = fVar2;
  FUN_802343c8((double)FLOAT_80574140,&local_14,&local_14);
  local_38 = local_14;
  local_34 = local_10;
  local_30 = local_c;
  FUN_802343c8((double)FLOAT_8057413c,&local_38,&local_38);
  local_2c = *param_2;
  local_28 = param_2[1];
  local_24 = param_2[2];
  FUN_80234380(&local_2c,&local_38,&local_2c);
  *param_1 = local_2c;
  param_1[1] = local_28;
  param_1[2] = local_24;
  local_44 = *param_2;
  local_40 = param_2[1];
  local_3c = param_2[2];
  FUN_80234380(&local_44,&local_14,&local_44);
  dVar3 = (double)FLOAT_8057413c;
  param_1[3] = local_44;
  param_1[4] = local_40;
  param_1[5] = local_3c;
  local_5c = local_14;
  local_58 = local_10;
  local_54 = local_c;
  FUN_802343c8(dVar3,&local_5c,&local_5c);
  local_50 = param_2[3];
  local_4c = param_2[4];
  local_48 = param_2[5];
  FUN_80234380(&local_50,&local_5c,&local_50);
  param_1[6] = local_50;
  param_1[7] = local_4c;
  param_1[8] = local_48;
  local_68 = param_2[3];
  local_64 = param_2[4];
  local_60 = param_2[5];
  FUN_80234380(&local_68,&local_14,&local_68);
  param_1[9] = local_68;
  param_1[10] = local_64;
  param_1[0xb] = local_60;
  return;
}



// ===== 80110380 FUN_80110380 =====

void FUN_80110380(float *param_1,uint *param_2)

{
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_8011005c(param_1,param_2);
  local_28 = *param_1;
  local_24 = param_1[1];
  local_20 = param_1[2];
  local_1c = param_1[9];
  local_18 = param_1[10];
  local_14 = param_1[0xb];
  FUN_80110148(param_1,&local_28);
  return;
}



// ===== 801103e8 FUN_801103e8 =====

void FUN_801103e8(float *param_1,float *param_2,uint *param_3)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  
  dVar2 = DOUBLE_80574130;
  fVar1 = FLOAT_80574124;
  *param_1 = (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80574130);
  uVar3 = param_3[1];
  param_1[1] = fVar1;
  param_1[2] = (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - dVar2);
  *param_2 = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - dVar2);
  return;
}



// ===== 80110458 FUN_80110458 =====

undefined4 * FUN_80110458(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  switch(param_1) {
  case 0:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x78,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x78);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x78,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      pfVar10 = pfVar8 + 0x13;
      *pfVar8 = fVar5;
      pfVar9 = pfVar8 + 0x1c;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361dd4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0x12] = fVar4;
      pfVar8[0x11] = fVar4;
      pfVar8[0x10] = fVar4;
      fVar5 = FLOAT_80574124;
      if (pfVar10 < pfVar9) {
        uVar11 = (int)pfVar9 - (int)(pfVar8 + 0x13);
        uVar12 = uVar11 + 0xb;
        iVar6 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
        uVar13 = iVar6 - (iVar6 >> 0x1f);
        uVar14 = uVar13 + 1;
        if (8 < (int)uVar14) {
          bVar3 = false;
          bVar2 = false;
          if (pfVar8 + 0x13 <= pfVar9) {
            bVar1 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar1 = false;
            }
            if (bVar1) {
              bVar2 = true;
            }
          }
          if (bVar2) {
            bVar2 = true;
            if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if ((bVar3) &&
             (uVar11 = (uint)((int)pfVar8 + (0x6f - (int)pfVar10)) / 0x60, pfVar10 < pfVar8 + 4)) {
            do {
              pfVar10[2] = fVar5;
              pfVar10[1] = fVar5;
              *pfVar10 = fVar5;
              pfVar10[5] = fVar5;
              pfVar10[4] = fVar5;
              pfVar10[3] = fVar5;
              pfVar10[8] = fVar5;
              pfVar10[7] = fVar5;
              pfVar10[6] = fVar5;
              pfVar10[0xb] = fVar5;
              pfVar10[10] = fVar5;
              pfVar10[9] = fVar5;
              pfVar10[0xe] = fVar5;
              pfVar10[0xd] = fVar5;
              pfVar10[0xc] = fVar5;
              pfVar10[0x11] = fVar5;
              pfVar10[0x10] = fVar5;
              pfVar10[0xf] = fVar5;
              pfVar10[0x14] = fVar5;
              pfVar10[0x13] = fVar5;
              pfVar10[0x12] = fVar5;
              pfVar10[0x17] = fVar5;
              pfVar10[0x16] = fVar5;
              pfVar10[0x15] = fVar5;
              pfVar10 = pfVar10 + 0x18;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        fVar5 = FLOAT_80574124;
        uVar11 = (uint)((int)pfVar8 + (0x7b - (int)pfVar10)) / 0xc;
        if (pfVar10 < pfVar8 + 0x1c) {
          do {
            pfVar10[2] = fVar5;
            pfVar10[1] = fVar5;
            *pfVar10 = fVar5;
            pfVar10 = pfVar10 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      fVar5 = FLOAT_80574148;
      pfVar8[0x1c] = 0.0;
      pfVar8[0x1d] = fVar5;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,0,param_2);
    break;
  case 1:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x78,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x78);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x78,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      pfVar10 = pfVar8 + 0x13;
      *pfVar8 = fVar5;
      pfVar9 = pfVar8 + 0x1c;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361dd4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0x12] = fVar4;
      pfVar8[0x11] = fVar4;
      pfVar8[0x10] = fVar4;
      fVar5 = FLOAT_80574124;
      if (pfVar10 < pfVar9) {
        uVar11 = (int)pfVar9 - (int)(pfVar8 + 0x13);
        uVar12 = uVar11 + 0xb;
        iVar6 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
        uVar13 = iVar6 - (iVar6 >> 0x1f);
        uVar14 = uVar13 + 1;
        if (8 < (int)uVar14) {
          bVar3 = false;
          bVar2 = false;
          if (pfVar8 + 0x13 <= pfVar9) {
            bVar1 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar1 = false;
            }
            if (bVar1) {
              bVar2 = true;
            }
          }
          if (bVar2) {
            bVar2 = true;
            if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if ((bVar3) &&
             (uVar11 = (uint)((int)pfVar8 + (0x6f - (int)pfVar10)) / 0x60, pfVar10 < pfVar8 + 4)) {
            do {
              pfVar10[2] = fVar5;
              pfVar10[1] = fVar5;
              *pfVar10 = fVar5;
              pfVar10[5] = fVar5;
              pfVar10[4] = fVar5;
              pfVar10[3] = fVar5;
              pfVar10[8] = fVar5;
              pfVar10[7] = fVar5;
              pfVar10[6] = fVar5;
              pfVar10[0xb] = fVar5;
              pfVar10[10] = fVar5;
              pfVar10[9] = fVar5;
              pfVar10[0xe] = fVar5;
              pfVar10[0xd] = fVar5;
              pfVar10[0xc] = fVar5;
              pfVar10[0x11] = fVar5;
              pfVar10[0x10] = fVar5;
              pfVar10[0xf] = fVar5;
              pfVar10[0x14] = fVar5;
              pfVar10[0x13] = fVar5;
              pfVar10[0x12] = fVar5;
              pfVar10[0x17] = fVar5;
              pfVar10[0x16] = fVar5;
              pfVar10[0x15] = fVar5;
              pfVar10 = pfVar10 + 0x18;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        fVar5 = FLOAT_80574124;
        uVar11 = (uint)((int)pfVar8 + (0x7b - (int)pfVar10)) / 0xc;
        if (pfVar10 < pfVar8 + 0x1c) {
          do {
            pfVar10[2] = fVar5;
            pfVar10[1] = fVar5;
            *pfVar10 = fVar5;
            pfVar10 = pfVar10 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      fVar5 = FLOAT_80574148;
      pfVar8[0x1c] = 0.0;
      pfVar8[0x1d] = fVar5;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,1,param_2);
    break;
  case 2:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x48,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x48);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x48,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      *pfVar8 = fVar5;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361d8c;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,2,param_2);
    break;
  case 3:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x48,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x48);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x48,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      *pfVar8 = fVar5;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361d8c;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,3,param_2);
    break;
  case 4:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x78,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x78);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x78,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      pfVar10 = pfVar8 + 0x13;
      *pfVar8 = fVar5;
      pfVar9 = pfVar8 + 0x1c;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361dd4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0x12] = fVar4;
      pfVar8[0x11] = fVar4;
      pfVar8[0x10] = fVar4;
      fVar5 = FLOAT_80574124;
      if (pfVar10 < pfVar9) {
        uVar11 = (int)pfVar9 - (int)(pfVar8 + 0x13);
        uVar12 = uVar11 + 0xb;
        iVar6 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
        uVar13 = iVar6 - (iVar6 >> 0x1f);
        uVar14 = uVar13 + 1;
        if (8 < (int)uVar14) {
          bVar3 = false;
          bVar2 = false;
          if (pfVar8 + 0x13 <= pfVar9) {
            bVar1 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar1 = false;
            }
            if (bVar1) {
              bVar2 = true;
            }
          }
          if (bVar2) {
            bVar2 = true;
            if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if ((bVar3) &&
             (uVar11 = (uint)((int)pfVar8 + (0x6f - (int)pfVar10)) / 0x60, pfVar10 < pfVar8 + 4)) {
            do {
              pfVar10[2] = fVar5;
              pfVar10[1] = fVar5;
              *pfVar10 = fVar5;
              pfVar10[5] = fVar5;
              pfVar10[4] = fVar5;
              pfVar10[3] = fVar5;
              pfVar10[8] = fVar5;
              pfVar10[7] = fVar5;
              pfVar10[6] = fVar5;
              pfVar10[0xb] = fVar5;
              pfVar10[10] = fVar5;
              pfVar10[9] = fVar5;
              pfVar10[0xe] = fVar5;
              pfVar10[0xd] = fVar5;
              pfVar10[0xc] = fVar5;
              pfVar10[0x11] = fVar5;
              pfVar10[0x10] = fVar5;
              pfVar10[0xf] = fVar5;
              pfVar10[0x14] = fVar5;
              pfVar10[0x13] = fVar5;
              pfVar10[0x12] = fVar5;
              pfVar10[0x17] = fVar5;
              pfVar10[0x16] = fVar5;
              pfVar10[0x15] = fVar5;
              pfVar10 = pfVar10 + 0x18;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        fVar5 = FLOAT_80574124;
        uVar11 = (uint)((int)pfVar8 + (0x7b - (int)pfVar10)) / 0xc;
        if (pfVar10 < pfVar8 + 0x1c) {
          do {
            pfVar10[2] = fVar5;
            pfVar10[1] = fVar5;
            *pfVar10 = fVar5;
            pfVar10 = pfVar10 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      pfVar8[0x1c] = 0.0;
      pfVar8[0x1d] = FLOAT_80574148;
      pfVar8[0xc] = (float)&DAT_80361db0;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,4,param_2);
    break;
  case 5:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x5c,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x5c);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x5c,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      *pfVar8 = fVar5;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361d68;
      pfVar8[0x15] = fVar4;
      pfVar8[0x14] = fVar4;
      pfVar8[0x13] = fVar4;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,5,param_2);
    break;
  case 6:
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        pfVar8 = (float *)FUN_80040cd8(*piVar7,0x7c,piVar7[3],piVar7 + 6);
      }
      else {
        pfVar8 = (float *)FUN_80094e80((int)(piVar7 + 9),0x20,0x7c);
      }
    }
    else {
      pfVar8 = (float *)FUN_80040db8(*piVar7,0x7c,piVar7[3],piVar7 + 6);
    }
    fVar5 = FLOAT_80574144;
    if (pfVar8 != (float *)0x0) {
      pfVar8[0xc] = (float)&DAT_80361df8;
      fVar4 = FLOAT_80574124;
      pfVar10 = pfVar8 + 0x13;
      *pfVar8 = fVar5;
      pfVar9 = pfVar8 + 0x1c;
      pfVar8[4] = fVar4;
      pfVar8[8] = fVar4;
      pfVar8[1] = fVar4;
      pfVar8[5] = fVar5;
      pfVar8[9] = fVar4;
      pfVar8[2] = fVar4;
      pfVar8[6] = fVar4;
      pfVar8[10] = fVar5;
      pfVar8[3] = fVar4;
      pfVar8[7] = fVar4;
      pfVar8[0xb] = fVar4;
      pfVar8[0xc] = (float)&DAT_80361dd4;
      pfVar8[0xf] = fVar4;
      pfVar8[0xe] = fVar4;
      pfVar8[0xd] = fVar4;
      pfVar8[0x12] = fVar4;
      pfVar8[0x11] = fVar4;
      pfVar8[0x10] = fVar4;
      fVar5 = FLOAT_80574124;
      if (pfVar10 < pfVar9) {
        uVar11 = (int)pfVar9 - (int)(pfVar8 + 0x13);
        uVar12 = uVar11 + 0xb;
        iVar6 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
        uVar13 = iVar6 - (iVar6 >> 0x1f);
        uVar14 = uVar13 + 1;
        if (8 < (int)uVar14) {
          bVar3 = false;
          bVar2 = false;
          if (pfVar8 + 0x13 <= pfVar9) {
            bVar1 = true;
            if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
              bVar1 = false;
            }
            if (bVar1) {
              bVar2 = true;
            }
          }
          if (bVar2) {
            bVar2 = true;
            if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
              bVar2 = false;
            }
            if (bVar2) {
              bVar3 = true;
            }
          }
          if ((bVar3) &&
             (uVar11 = (uint)((int)pfVar8 + (0x6f - (int)pfVar10)) / 0x60, pfVar10 < pfVar8 + 4)) {
            do {
              pfVar10[2] = fVar5;
              pfVar10[1] = fVar5;
              *pfVar10 = fVar5;
              pfVar10[5] = fVar5;
              pfVar10[4] = fVar5;
              pfVar10[3] = fVar5;
              pfVar10[8] = fVar5;
              pfVar10[7] = fVar5;
              pfVar10[6] = fVar5;
              pfVar10[0xb] = fVar5;
              pfVar10[10] = fVar5;
              pfVar10[9] = fVar5;
              pfVar10[0xe] = fVar5;
              pfVar10[0xd] = fVar5;
              pfVar10[0xc] = fVar5;
              pfVar10[0x11] = fVar5;
              pfVar10[0x10] = fVar5;
              pfVar10[0xf] = fVar5;
              pfVar10[0x14] = fVar5;
              pfVar10[0x13] = fVar5;
              pfVar10[0x12] = fVar5;
              pfVar10[0x17] = fVar5;
              pfVar10[0x16] = fVar5;
              pfVar10[0x15] = fVar5;
              pfVar10 = pfVar10 + 0x18;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        fVar5 = FLOAT_80574124;
        uVar11 = (uint)((int)pfVar8 + (0x7b - (int)pfVar10)) / 0xc;
        if (pfVar10 < pfVar8 + 0x1c) {
          do {
            pfVar10[2] = fVar5;
            pfVar10[1] = fVar5;
            *pfVar10 = fVar5;
            pfVar10 = pfVar10 + 3;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      pfVar8[0x1c] = 0.0;
      pfVar8[0x1d] = FLOAT_80574148;
      pfVar8[0xc] = (float)&DAT_80361d44;
    }
    (**(code **)((int)pfVar8[0xc] + 0x14))(pfVar8,6,param_2);
    break;
  default:
    return (undefined4 *)0x0;
  }
  return pfVar8;
}



// ===== 80111144 FUN_80111144 =====

int FUN_80111144(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 801111e4 FUN_801111e4 =====

int FUN_801111e4(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8011127c FUN_8011127c =====

int FUN_8011127c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80111314 FUN_80111314 =====

undefined4 FUN_80111314(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  
  iVar8 = *(int *)param_1[1];
  *(int *)param_1[1] = iVar8 + 1;
  piVar9 = (int *)param_1[2];
  piVar10 = (int *)(*param_1 + iVar8 * 0x50);
  piVar10[0x10] = 0;
  piVar10[0x11] = -1;
  piVar10[0x13] = 0;
  FUN_8000443c((int)piVar10,0,0x40);
  iVar8 = piVar10[0x12];
  if (iVar8 != 0) {
    (**(code **)(*(int *)(iVar8 + 0x30) + 8))(iVar8,1);
    piVar10[0x12] = 0;
  }
  if ((param_3 < 0x10) && (2 < param_3)) {
    piVar10[0x10] = param_3;
    iVar8 = 0;
    if (0 < param_3) {
      piVar7 = piVar10;
      if (8 < param_3) {
        bVar2 = false;
        if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
          bVar2 = true;
        }
        if ((bVar2) && (uVar11 = param_3 - 1U >> 3, piVar5 = param_2, 0 < param_3 + -8)) {
          do {
            iVar8 = iVar8 + 8;
            *piVar7 = *piVar5;
            piVar7[1] = piVar5[1];
            piVar7[2] = piVar5[2];
            piVar7[3] = piVar5[3];
            piVar7[4] = piVar5[4];
            piVar7[5] = piVar5[5];
            piVar7[6] = piVar5[6];
            piVar1 = piVar5 + 7;
            piVar5 = piVar5 + 8;
            piVar7[7] = *piVar1;
            piVar7 = piVar7 + 8;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      iVar3 = param_3 - iVar8;
      piVar5 = param_2 + iVar8;
      if (iVar8 < param_3) {
        do {
          iVar8 = *piVar5;
          piVar5 = piVar5 + 1;
          *piVar7 = iVar8;
          piVar7 = piVar7 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    iVar3 = 0;
    iVar8 = param_3 - DAT_805707e8;
    piVar7 = param_2 + DAT_805707e8;
    if (0 < iVar8) {
      do {
        if (*piVar7 != 0x7fffffff) break;
        iVar3 = iVar3 + 1;
        piVar7 = piVar7 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    iVar3 = iVar3 + DAT_805707e8;
    piVar10[0x11] = iVar3;
    if (piVar10[0x10] == 0) {
      iVar8 = -1;
      iVar4 = -1;
    }
    else {
      iVar8 = piVar10[1];
      iVar4 = *piVar10;
    }
    if (iVar4 != 4) {
      puVar6 = FUN_80110458(iVar8,param_2 + iVar3);
      piVar10[0x12] = (int)puVar6;
    }
  }
  if (piVar10[0x10] == 0) {
    iVar8 = -1;
  }
  else {
    iVar8 = *piVar10;
  }
  if (iVar8 == 4) {
    *piVar9 = (int)piVar10;
  }
  else if (*piVar9 != 0) {
    piVar10[0x13] = *piVar9;
    *piVar9 = 0;
  }
  return 0;
}



// ===== 8011157c FUN_8011157c =====

int FUN_8011157c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = param_3 - DAT_805707e8;
  piVar2 = (int *)(param_2 + DAT_805707e8 * 4);
  if (0 < iVar1) {
    do {
      if (*piVar2 != 0x7fffffff) break;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return iVar3 + DAT_805707e8;
}



// ===== 801115bc FUN_801115bc =====

uint FUN_801115bc(int param_1)

{
  return (-*(uint *)(param_1 + 0x40) | *(uint *)(param_1 + 0x40)) >> 0x1f;
}



// ===== 801115d0 FUN_801115d0 =====

/* WARNING: Removing unreachable block (ram,0x801119b8) */
/* WARNING: Removing unreachable block (ram,0x801119b0) */
/* WARNING: Removing unreachable block (ram,0x801119a8) */
/* WARNING: Removing unreachable block (ram,0x801115f0) */
/* WARNING: Removing unreachable block (ram,0x801115e8) */
/* WARNING: Removing unreachable block (ram,0x801115e0) */

void FUN_801115d0(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float in_r6;
  float in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  int *piVar8;
  double extraout_f1;
  double dVar9;
  double extraout_f1_00;
  double extraout_f1_01;
  double in_f29;
  double in_f30;
  double dVar10;
  double in_f31;
  double dVar11;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  double local_58;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  puVar3 = (undefined4 *)FUN_80255a08();
  dVar9 = extraout_f1;
  iVar4 = FUN_80097da4();
  if ((*(int *)(*(int *)(iVar4 + 0x4c) + 0x14) == 0) && (iVar4 = FUN_800a7854(), iVar4 != 0)) {
    piVar8 = (int *)*puVar3;
    iVar4 = 0;
    dVar11 = (double)FLOAT_80574124;
    dVar10 = (double)FLOAT_80574144;
    do {
      if (piVar8[0x10] == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = *piVar8;
      }
      if (iVar2 == 0) {
        if (piVar8[0x10] == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = piVar8[0x13];
          if (iVar2 == 0) {
            iVar2 = piVar8[0x12];
            local_b0 = (float)dVar11;
            local_b4 = (float)dVar11;
            local_b8 = (float)dVar11;
            local_a4 = (float)dVar11;
            local_a8 = (float)dVar11;
            local_ac = (float)dVar11;
            local_98 = (float)dVar11;
            local_9c = (float)dVar11;
            local_a0 = (float)dVar11;
            FUN_8010fc28(&local_b8);
            FUN_8010fc8c(&local_ac);
            local_7c = local_b8;
            local_78 = local_b4;
            local_74 = local_b0;
            in_r6 = local_b4;
            in_r7 = local_b8;
            FUN_802343a4(&local_7c,&local_ac,&local_7c);
            param_2 = (double)local_7c;
            bVar1 = false;
            dVar9 = (double)local_78;
            local_a0 = local_7c;
            local_9c = local_78;
            local_98 = local_74;
            if (((dVar11 == param_2) && (dVar11 == dVar9)) && (dVar11 == (double)local_74)) {
              bVar1 = true;
            }
            if (bVar1) {
              iVar2 = 0;
            }
            else {
              dVar9 = FUN_80234440(&local_a0);
              if ((double)FLOAT_805707e0 <= dVar9) {
                local_94 = local_b8;
                local_90 = local_b4;
                local_8c = local_b0;
                in_r6 = local_b4;
                in_r7 = local_b8;
                FUN_802343a4(&local_94,&local_ac,&local_94);
                bVar1 = false;
                if (((dVar11 == (double)local_94) && (dVar11 == (double)local_90)) &&
                   (dVar11 == (double)local_8c)) {
                  bVar1 = true;
                }
                if (!bVar1) {
                  FUN_802343e4(&local_94,&local_94);
                }
                local_b4 = local_a8;
                local_80 = (float)dVar11;
                local_84 = (float)dVar11;
                dVar9 = dVar10 + (double)(float)(dVar9 / (double)FLOAT_805707e0);
                param_3 = (double)(float)dVar9;
                local_88 = (float)dVar11;
                iVar6 = (int)dVar9;
                dVar9 = (double)(longlong)iVar6;
                local_b0 = local_a4;
                local_b8 = local_ac;
                local_58 = dVar9;
                for (iVar7 = 0; param_2 = (double)local_b8, iVar7 < iVar6; iVar7 = iVar7 + 1) {
                  local_64 = local_94;
                  local_60 = local_90;
                  local_5c = local_8c;
                  FUN_802343c8((double)FLOAT_805707e0,&local_64,&local_64);
                  local_70 = local_b8;
                  local_6c = local_b4;
                  local_68 = local_b0;
                  in_r6 = local_b4;
                  in_r7 = local_b8;
                  FUN_80234380(&local_70,&local_64,&local_70);
                  param_2 = (double)local_70;
                  local_88 = local_70;
                  local_84 = local_6c;
                  local_80 = local_68;
                  if (iVar7 == iVar6 + -1) {
                    FUN_8010fc28(&local_88);
                  }
                  iVar5 = (**(code **)(*(int *)(iVar2 + 0x30) + 0xc))(iVar2,&local_b8,&local_88);
                  if (iVar5 != 0) {
                    iVar2 = 1;
                    dVar9 = extraout_f1_01;
                    goto LAB_80111980;
                  }
                  dVar9 = (double)local_84;
                  local_b4 = local_84;
                  local_b0 = local_80;
                  local_b8 = local_88;
                }
                iVar2 = 0;
              }
              else {
                iVar2 = (**(code **)(*(int *)(iVar2 + 0x30) + 0xc))(iVar2,&local_ac,&local_b8);
                dVar9 = extraout_f1_00;
              }
            }
          }
          else if (*(int *)(iVar2 + 0x40) == 0) {
            iVar2 = 0;
          }
          else {
            iVar6 = *(int *)(iVar2 + 0x4c);
            if (iVar6 == 0) {
              iVar2 = FUN_80111d84(*(int *)(iVar2 + 0x48));
            }
            else if (*(int *)(iVar6 + 0x40) == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(iVar6 + 0x4c);
              if (iVar2 == 0) {
                iVar2 = FUN_80111d84(*(int *)(iVar6 + 0x48));
              }
              else if (*(int *)(iVar2 + 0x40) == 0) {
                iVar2 = 0;
              }
              else {
                iVar6 = *(int *)(iVar2 + 0x4c);
                if (iVar6 == 0) {
                  iVar2 = FUN_80111d84(*(int *)(iVar2 + 0x48));
                }
                else if (*(int *)(iVar6 + 0x40) == 0) {
                  iVar2 = 0;
                }
                else if (*(int *)(iVar6 + 0x4c) == 0) {
                  iVar2 = FUN_80111d84(*(int *)(iVar6 + 0x48));
                }
                else {
                  iVar2 = FUN_801119d8(*(int *)(iVar6 + 0x4c));
                }
              }
            }
          }
        }
LAB_80111980:
        if (iVar2 != 0) {
          FUN_800a71ac(dVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x57,iVar4,
                       in_r6,in_r7,in_r8,in_r9,in_r10);
        }
      }
      iVar4 = iVar4 + 1;
      piVar8 = piVar8 + 0x14;
    } while (iVar4 < 0x60);
  }
  FUN_80255a54();
  return;
}



// ===== 801119d8 FUN_801119d8 =====

/* WARNING: Removing unreachable block (ram,0x80111d54) */
/* WARNING: Removing unreachable block (ram,0x801119e8) */

undefined4 FUN_801119d8(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  longlong local_28;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar2 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x4c);
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 0x48);
      local_80 = FLOAT_80574124;
      local_84 = FLOAT_80574124;
      local_88 = FLOAT_80574124;
      local_74 = FLOAT_80574124;
      local_78 = FLOAT_80574124;
      local_7c = FLOAT_80574124;
      local_68 = FLOAT_80574124;
      local_6c = FLOAT_80574124;
      local_70 = FLOAT_80574124;
      FUN_8010fc28(&local_88);
      FUN_8010fc8c(&local_7c);
      local_4c = local_88;
      local_48 = local_84;
      local_44 = local_80;
      FUN_802343a4(&local_4c,&local_7c,&local_4c);
      bVar1 = false;
      local_70 = local_4c;
      local_6c = local_48;
      local_68 = local_44;
      if (((FLOAT_80574124 == local_4c) && (FLOAT_80574124 == local_48)) &&
         (FLOAT_80574124 == local_44)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        dVar8 = FUN_80234440(&local_70);
        if ((double)FLOAT_805707e0 <= dVar8) {
          local_64 = local_88;
          local_60 = local_84;
          local_5c = local_80;
          FUN_802343a4(&local_64,&local_7c,&local_64);
          bVar1 = false;
          if (((FLOAT_80574124 == local_64) && (FLOAT_80574124 == local_60)) &&
             (FLOAT_80574124 == local_5c)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_64,&local_64);
          }
          local_50 = FLOAT_80574124;
          local_54 = FLOAT_80574124;
          local_58 = FLOAT_80574124;
          iVar3 = (int)(FLOAT_80574144 + (float)(dVar8 / (double)FLOAT_805707e0));
          local_28 = (longlong)iVar3;
          local_88 = local_7c;
          local_84 = local_78;
          local_80 = local_74;
          for (iVar7 = 0; iVar7 < iVar3; iVar7 = iVar7 + 1) {
            local_34 = local_64;
            local_30 = local_60;
            local_2c = local_5c;
            FUN_802343c8((double)FLOAT_805707e0,&local_34,&local_34);
            local_40 = local_88;
            local_3c = local_84;
            local_38 = local_80;
            FUN_80234380(&local_40,&local_34,&local_40);
            local_58 = local_40;
            local_54 = local_3c;
            local_50 = local_38;
            if (iVar7 == iVar3 + -1) {
              FUN_8010fc28(&local_58);
            }
            iVar5 = (**(code **)(*(int *)(iVar6 + 0x30) + 0xc))(iVar6,&local_88,&local_58);
            if (iVar5 != 0) {
              return 1;
            }
            local_88 = local_58;
            local_84 = local_54;
            local_80 = local_50;
          }
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*(int *)(iVar6 + 0x30) + 0xc))(iVar6,&local_7c,&local_88);
        }
      }
    }
    else if (*(int *)(iVar6 + 0x40) == 0) {
      uVar2 = 0;
    }
    else {
      iVar3 = *(int *)(iVar6 + 0x4c);
      if (iVar3 == 0) {
        uVar2 = FUN_80111d84(*(int *)(iVar6 + 0x48));
      }
      else if (*(int *)(iVar3 + 0x40) == 0) {
        uVar2 = 0;
      }
      else {
        iVar6 = *(int *)(iVar3 + 0x4c);
        if (iVar6 == 0) {
          uVar2 = FUN_80111d84(*(int *)(iVar3 + 0x48));
        }
        else if (*(int *)(iVar6 + 0x40) == 0) {
          uVar2 = 0;
        }
        else {
          iVar3 = *(int *)(iVar6 + 0x4c);
          if (iVar3 == 0) {
            uVar2 = FUN_80111d84(*(int *)(iVar6 + 0x48));
          }
          else {
            uVar4 = FUN_801115bc(iVar3);
            if (uVar4 == 0) {
              uVar2 = 0;
            }
            else {
              iVar6 = FUN_80111d7c(iVar3);
              if (iVar6 == 0) {
                uVar2 = FUN_80111d84(*(int *)(iVar3 + 0x48));
              }
              else {
                iVar6 = FUN_80111d7c(iVar3);
                uVar2 = FUN_801119d8(iVar6);
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}



// ===== 80111d7c FUN_80111d7c =====

undefined4 FUN_80111d7c(int param_1)

{
  return *(undefined4 *)(param_1 + 0x4c);
}



// ===== 80111d84 FUN_80111d84 =====

/* WARNING: Removing unreachable block (ram,0x80112018) */
/* WARNING: Removing unreachable block (ram,0x80111d94) */

undefined4 FUN_80111d84(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  longlong local_28;
  
  local_2c = FLOAT_80574124;
  local_30 = FLOAT_80574124;
  local_34 = FLOAT_80574124;
  local_38 = FLOAT_80574124;
  local_3c = FLOAT_80574124;
  local_40 = FLOAT_80574124;
  local_44 = FLOAT_80574124;
  local_48 = FLOAT_80574124;
  local_4c = FLOAT_80574124;
  FUN_8010fc28(&local_34);
  FUN_8010fc8c(&local_40);
  local_70 = local_34;
  local_6c = local_30;
  local_68 = local_2c;
  FUN_802343a4(&local_70,&local_40,&local_70);
  bVar2 = false;
  local_4c = local_70;
  local_48 = local_6c;
  local_44 = local_68;
  if (((FLOAT_80574124 == local_70) && (FLOAT_80574124 == local_6c)) && (FLOAT_80574124 == local_68)
     ) {
    bVar2 = true;
  }
  if (bVar2) {
    uVar3 = 0;
  }
  else {
    dVar6 = FUN_80234440(&local_4c);
    if ((double)FLOAT_805707e0 <= dVar6) {
      local_58 = local_34;
      local_54 = local_30;
      local_50 = local_2c;
      FUN_802343a4(&local_58,&local_40,&local_58);
      bVar2 = false;
      if (((FLOAT_80574124 == local_58) && (FLOAT_80574124 == local_54)) &&
         (FLOAT_80574124 == local_50)) {
        bVar2 = true;
      }
      if (!bVar2) {
        FUN_802343e4(&local_58,&local_58);
      }
      local_5c = FLOAT_80574124;
      local_60 = FLOAT_80574124;
      local_64 = FLOAT_80574124;
      iVar1 = (int)(FLOAT_80574144 + (float)(dVar6 / (double)FLOAT_805707e0));
      local_28 = (longlong)iVar1;
      local_34 = local_40;
      local_30 = local_3c;
      local_2c = local_38;
      for (iVar5 = 0; iVar5 < iVar1; iVar5 = iVar5 + 1) {
        local_88 = local_58;
        local_84 = local_54;
        local_80 = local_50;
        FUN_802343c8((double)FLOAT_805707e0,&local_88,&local_88);
        local_7c = local_34;
        local_78 = local_30;
        local_74 = local_2c;
        FUN_80234380(&local_7c,&local_88,&local_7c);
        local_64 = local_7c;
        local_60 = local_78;
        local_5c = local_74;
        if (iVar5 == iVar1 + -1) {
          FUN_8010fc28(&local_64);
        }
        iVar4 = (**(code **)(*(int *)(param_1 + 0x30) + 0xc))(param_1,&local_34,&local_64);
        if (iVar4 != 0) {
          return 1;
        }
        local_34 = local_64;
        local_30 = local_60;
        local_2c = local_5c;
      }
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*(int *)(param_1 + 0x30) + 0xc))(param_1,&local_40,&local_34);
    }
  }
  return uVar3;
}



// ===== 80112040 FUN_80112040 =====

bool FUN_80112040(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  double dVar3;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 0x30) + 0x10))();
  if (iVar1 == 0) {
    bVar2 = false;
  }
  else {
    dVar3 = (double)(**(code **)(*(int *)(param_1 + 0x30) + 0x1c))(param_1,param_2);
    if (dVar3 == (double)FLOAT_805707e4) {
      dVar3 = (double)(**(code **)(*(int *)(param_1 + 0x30) + 0x1c))(param_1,param_3);
      bVar2 = dVar3 != (double)FLOAT_805707e4;
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}



// ===== 80112110 FUN_80112110 =====

/* WARNING: Removing unreachable block (ram,0x801125e0) */
/* WARNING: Removing unreachable block (ram,0x801125d8) */
/* WARNING: Removing unreachable block (ram,0x801125d0) */
/* WARNING: Removing unreachable block (ram,0x801125c8) */
/* WARNING: Removing unreachable block (ram,0x801125c0) */
/* WARNING: Removing unreachable block (ram,0x80112140) */
/* WARNING: Removing unreachable block (ram,0x80112138) */
/* WARNING: Removing unreachable block (ram,0x80112130) */
/* WARNING: Removing unreachable block (ram,0x80112128) */
/* WARNING: Removing unreachable block (ram,0x80112120) */

void FUN_80112110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int in_r7;
  int in_r8;
  int in_r9;
  undefined4 in_r10;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  double extraout_f1;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  puVar4 = (undefined4 *)FUN_80255a00();
  dVar17 = (double)FLOAT_805707e4;
  iVar12 = -1;
  piVar10 = (int *)*puVar4;
  iVar11 = 0;
  dVar18 = (double)FLOAT_80574124;
  dVar13 = extraout_f1;
  do {
    uVar7 = piVar10[0x10];
    if (uVar7 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar10;
    }
    if (iVar2 == 1) {
      if (uVar7 == 0) {
        dVar16 = (double)FLOAT_805707e4;
      }
      else {
        if (uVar7 == 0) {
          iVar2 = -1;
        }
        else {
          iVar2 = *piVar10;
        }
        if (iVar2 == 4) {
          if (uVar7 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar10;
          }
          if (iVar2 == 4) {
            iVar6 = 0;
            iVar2 = uVar7 - DAT_805707e8;
            piVar9 = piVar10 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            bVar1 = false;
            iVar2 = iVar6 + DAT_805707e8 + 5;
            uVar3 = piVar10[iVar6 + DAT_805707e8 + 1];
            iVar6 = uVar7 - iVar2;
            puVar8 = (uint *)(piVar10 + iVar2);
            for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
              uVar5 = *puVar8;
              if (uVar5 != 0xffffffff) {
                if (uVar5 == 0) {
                  dVar16 = (double)FLOAT_80574144;
                  goto LAB_8011229c;
                }
                bVar1 = true;
                uVar5 = FUN_8014d8ac(uVar5);
                if ((uVar3 & 8) != 0) {
                  uVar5 = countLeadingZeros(uVar5);
                  uVar5 = uVar5 >> 5;
                }
                if (uVar5 != 0) {
                  dVar16 = (double)FLOAT_8057413c;
                  goto LAB_8011229c;
                }
              }
              puVar8 = puVar8 + 1;
            }
            if (bVar1) {
              dVar16 = (double)FLOAT_805707e4;
            }
            else {
              dVar16 = (double)FLOAT_8057413c;
            }
          }
          else {
            dVar16 = (double)FLOAT_805707e4;
          }
LAB_8011229c:
          in_r7 = piVar10[0x10];
          if (in_r7 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar10;
          }
          if (iVar2 == 4) {
            iVar6 = 0;
            iVar2 = in_r7 - DAT_805707e8;
            in_r8 = DAT_805707e8 * 4;
            piVar9 = piVar10 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar6 + 1;
            if (iVar2 < in_r7) {
              uVar7 = piVar10[iVar2];
            }
            else {
              uVar7 = 0;
            }
            iVar2 = in_r7 - DAT_805707e8;
            piVar9 = piVar10 + DAT_805707e8;
            iVar6 = 0;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar6 + 2;
            if (iVar2 < in_r7) {
              iVar2 = piVar10[iVar2];
            }
            else {
              iVar2 = 0;
            }
            in_r9 = DAT_805707e8;
            if ((uVar7 & 0x10) == 0) {
              if ((uVar7 & 0x40) == 0) {
                uVar3 = 1;
              }
              else {
                iVar2 = FUN_800a6894(iVar2);
                if (iVar2 == 0) {
                  uVar3 = 1;
                }
                else {
                  iVar6 = FUN_800a68e0(iVar2);
                  if (iVar6 == 0) {
                    uVar3 = 1;
                  }
                  else {
                    uVar3 = FUN_8015e420(iVar2);
                    uVar3 = countLeadingZeros(uVar3);
                    uVar3 = uVar3 >> 5;
                  }
                }
              }
            }
            else {
              iVar2 = FUN_800a7a44(iVar2);
              if (iVar2 == 0) {
                uVar3 = 0;
              }
              else if ((*(uint *)(iVar2 + 0x90) & 7) == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = FUN_800ca270(iVar2);
                uVar3 = countLeadingZeros(uVar3 & 1);
                uVar3 = uVar3 >> 5;
              }
            }
          }
          else {
            uVar3 = 1;
          }
          if (uVar3 == 0) {
            dVar16 = (double)FLOAT_805707e4;
          }
        }
        else {
          piVar9 = (int *)piVar10[0x13];
          dVar16 = (double)FLOAT_805707e4;
          if (piVar9 == (int *)0x0) {
            iVar2 = piVar10[0x12];
            if (iVar2 != 0) {
              local_94 = (float)dVar18;
              local_98 = (float)dVar18;
              local_9c = (float)dVar18;
              FUN_8010fc28(&local_9c);
              dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_9c);
              dVar16 = dVar13;
            }
          }
          else {
            if (piVar9[0x10] == 0) {
              dVar14 = dVar16;
            }
            else {
              if (piVar9[0x10] == 0) {
                iVar2 = -1;
              }
              else {
                iVar2 = *piVar9;
              }
              if (iVar2 == 4) {
                dVar13 = (double)FUN_80112a88();
                dVar14 = dVar13;
              }
              else {
                dVar14 = (double)FLOAT_805707e4;
                if (piVar9[0x13] == 0) {
                  iVar2 = piVar9[0x12];
                  if (iVar2 != 0) {
                    local_7c = (float)dVar18;
                    local_80 = (float)dVar18;
                    local_84 = (float)dVar18;
                    FUN_8010fc28(&local_84);
                    dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_84);
                    dVar14 = dVar13;
                  }
                }
                else {
                  dVar13 = (double)FUN_80112600();
                  iVar2 = piVar9[0x12];
                  dVar15 = dVar13;
                  if (iVar2 != 0) {
                    local_88 = (float)dVar18;
                    local_8c = (float)dVar18;
                    local_90 = (float)dVar18;
                    FUN_8010fc28(&local_90);
                    dVar15 = dVar13;
                    dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_90);
                    dVar14 = dVar13;
                  }
                  if (dVar15 <= dVar14) {
                    dVar14 = dVar15;
                  }
                }
              }
            }
            iVar2 = piVar10[0x12];
            if (iVar2 != 0) {
              local_a0 = (float)dVar18;
              local_a4 = (float)dVar18;
              local_a8 = (float)dVar18;
              FUN_8010fc28(&local_a8);
              dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_a8);
              dVar16 = dVar13;
            }
            if (dVar14 <= dVar16) {
              dVar16 = dVar14;
            }
          }
        }
      }
      if (dVar17 < dVar16) {
        iVar12 = iVar11;
        dVar17 = dVar16;
      }
    }
    iVar11 = iVar11 + 1;
    piVar10 = piVar10 + 0x14;
    if (0x5f < iVar11) {
      if (-1 < iVar12) {
        FUN_800a71ac(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x57,iVar12,
                     uVar7,in_r7,in_r8,in_r9,in_r10);
      }
      FUN_80255a4c();
      return;
    }
  } while( true );
}



// ===== 80112600 FUN_80112600 =====

/* WARNING: Removing unreachable block (ram,0x80112a68) */
/* WARNING: Removing unreachable block (ram,0x80112a60) */
/* WARNING: Removing unreachable block (ram,0x80112a58) */
/* WARNING: Removing unreachable block (ram,0x80112620) */
/* WARNING: Removing unreachable block (ram,0x80112618) */
/* WARNING: Removing unreachable block (ram,0x80112610) */

void FUN_80112600(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  piVar2 = (int *)FUN_80255a08();
  iVar6 = piVar2[0x10];
  if (iVar6 != 0) {
    if (iVar6 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = *piVar2;
    }
    if (iVar1 == 4) {
      if (iVar6 == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = *piVar2;
      }
      if (iVar1 == 4) {
        iVar5 = 0;
        iVar1 = iVar6 - DAT_805707e8;
        piVar8 = piVar2 + DAT_805707e8;
        if (0 < iVar1) {
          do {
            if (*piVar8 != 0x7fffffff) break;
            iVar5 = iVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        iVar1 = iVar5 + DAT_805707e8 + 5;
        uVar4 = piVar2[iVar5 + DAT_805707e8 + 1];
        puVar7 = (uint *)(piVar2 + iVar1);
        for (iVar5 = 0; iVar5 < iVar6 - iVar1; iVar5 = iVar5 + 1) {
          uVar3 = *puVar7;
          if (uVar3 != 0xffffffff) {
            if (uVar3 == 0) break;
            uVar3 = FUN_8014d8ac(uVar3);
            if ((uVar4 & 8) != 0) {
              uVar3 = countLeadingZeros(uVar3);
              uVar3 = uVar3 >> 5;
            }
            if (uVar3 != 0) break;
          }
          puVar7 = puVar7 + 1;
        }
      }
      iVar6 = piVar2[0x10];
      if (iVar6 == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = *piVar2;
      }
      if (iVar1 == 4) {
        iVar5 = 0;
        iVar1 = iVar6 - DAT_805707e8;
        piVar8 = piVar2 + DAT_805707e8;
        if (0 < iVar1) {
          do {
            if (*piVar8 != 0x7fffffff) break;
            iVar5 = iVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        iVar1 = DAT_805707e8 + iVar5 + 1;
        if (iVar1 < iVar6) {
          uVar4 = piVar2[iVar1];
        }
        else {
          uVar4 = 0;
        }
        iVar1 = iVar6 - DAT_805707e8;
        piVar8 = piVar2 + DAT_805707e8;
        iVar5 = 0;
        if (0 < iVar1) {
          do {
            if (*piVar8 != 0x7fffffff) break;
            iVar5 = iVar5 + 1;
            piVar8 = piVar8 + 1;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        iVar1 = DAT_805707e8 + iVar5 + 2;
        if (iVar1 < iVar6) {
          iVar6 = piVar2[iVar1];
        }
        else {
          iVar6 = 0;
        }
        if ((uVar4 & 0x10) == 0) {
          if ((((uVar4 & 0x40) != 0) && (iVar6 = FUN_800a6894(iVar6), iVar6 != 0)) &&
             (iVar1 = FUN_800a68e0(iVar6), iVar1 != 0)) {
            uVar4 = FUN_8015e420(iVar6);
            countLeadingZeros(uVar4);
          }
        }
        else {
          iVar6 = FUN_800a7a44(iVar6);
          if ((iVar6 != 0) && ((*(uint *)(iVar6 + 0x90) & 7) != 0)) {
            uVar4 = FUN_800ca270(iVar6);
            countLeadingZeros(uVar4 & 1);
          }
        }
      }
    }
    else {
      piVar8 = (int *)piVar2[0x13];
      if (piVar8 == (int *)0x0) {
        iVar6 = piVar2[0x12];
        if (iVar6 != 0) {
          local_58 = FLOAT_80574124;
          local_5c = FLOAT_80574124;
          local_60 = FLOAT_80574124;
          FUN_8010fc28(&local_60);
          (**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_60);
        }
      }
      else {
        if (piVar8[0x10] != 0) {
          if (piVar8[0x10] == 0) {
            iVar6 = -1;
          }
          else {
            iVar6 = *piVar8;
          }
          if (iVar6 == 4) {
            FUN_80112a88();
          }
          else if (piVar8[0x13] == 0) {
            iVar6 = piVar8[0x12];
            if (iVar6 != 0) {
              local_70 = FLOAT_80574124;
              local_74 = FLOAT_80574124;
              local_78 = FLOAT_80574124;
              FUN_8010fc28(&local_78);
              (**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_78);
            }
          }
          else {
            FUN_80112600();
            iVar6 = piVar8[0x12];
            if (iVar6 != 0) {
              local_64 = FLOAT_80574124;
              local_68 = FLOAT_80574124;
              local_6c = FLOAT_80574124;
              FUN_8010fc28(&local_6c);
              (**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_6c);
            }
          }
        }
        iVar6 = piVar2[0x12];
        if (iVar6 != 0) {
          local_4c = FLOAT_80574124;
          local_50 = FLOAT_80574124;
          local_54 = FLOAT_80574124;
          FUN_8010fc28(&local_54);
          (**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_54);
        }
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 80112a88 FUN_80112a88 =====

/* WARNING: Removing unreachable block (ram,0x80112d10) */
/* WARNING: Removing unreachable block (ram,0x80112a98) */

void FUN_80112a88(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  piVar2 = (int *)FUN_80255a08();
  iVar7 = piVar2[0x10];
  if (iVar7 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *piVar2;
  }
  if (iVar1 == 4) {
    iVar4 = 0;
    iVar1 = iVar7 - DAT_805707e8;
    piVar5 = piVar2 + DAT_805707e8;
    if (0 < iVar1) {
      do {
        if (*piVar5 != 0x7fffffff) break;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = iVar4 + DAT_805707e8 + 5;
    uVar6 = piVar2[iVar4 + DAT_805707e8 + 1];
    puVar8 = (uint *)(piVar2 + iVar1);
    for (iVar4 = 0; iVar4 < iVar7 - iVar1; iVar4 = iVar4 + 1) {
      uVar3 = *puVar8;
      if (uVar3 != 0xffffffff) {
        if (uVar3 == 0) break;
        uVar3 = FUN_8014d8ac(uVar3);
        if ((uVar6 & 8) != 0) {
          uVar3 = countLeadingZeros(uVar3);
          uVar3 = uVar3 >> 5;
        }
        if (uVar3 != 0) break;
      }
      puVar8 = puVar8 + 1;
    }
  }
  iVar7 = piVar2[0x10];
  if (iVar7 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *piVar2;
  }
  if (iVar1 == 4) {
    iVar4 = 0;
    iVar1 = iVar7 - DAT_805707e8;
    piVar5 = piVar2 + DAT_805707e8;
    if (0 < iVar1) {
      do {
        if (*piVar5 != 0x7fffffff) break;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = DAT_805707e8 + iVar4 + 1;
    if (iVar1 < iVar7) {
      uVar6 = piVar2[iVar1];
    }
    else {
      uVar6 = 0;
    }
    iVar1 = iVar7 - DAT_805707e8;
    piVar5 = piVar2 + DAT_805707e8;
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        if (*piVar5 != 0x7fffffff) break;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = DAT_805707e8 + iVar4 + 2;
    if (iVar1 < iVar7) {
      iVar7 = piVar2[iVar1];
    }
    else {
      iVar7 = 0;
    }
    if ((uVar6 & 0x10) == 0) {
      if ((((uVar6 & 0x40) != 0) && (iVar7 = FUN_800a6894(iVar7), iVar7 != 0)) &&
         (iVar1 = FUN_800a68e0(iVar7), iVar1 != 0)) {
        uVar6 = FUN_8015e420(iVar7);
        countLeadingZeros(uVar6);
      }
    }
    else {
      iVar7 = FUN_800a7a44(iVar7);
      if ((iVar7 != 0) && ((*(uint *)(iVar7 + 0x90) & 7) != 0)) {
        uVar6 = FUN_800ca270(iVar7);
        countLeadingZeros(uVar6 & 1);
      }
    }
  }
  FUN_80255a54();
  return;
}



// ===== 80112d30 FUN_80112d30 =====

undefined4 FUN_80112d30(int *param_1)

{
  int iVar1;
  
  if (param_1[0x10] == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
  }
  if (iVar1 == 4) {
    return 1;
  }
  return 0;
}



// ===== 80112d60 FUN_80112d60 =====

/* WARNING: Removing unreachable block (ram,0x80113230) */
/* WARNING: Removing unreachable block (ram,0x80113228) */
/* WARNING: Removing unreachable block (ram,0x80113220) */
/* WARNING: Removing unreachable block (ram,0x80113218) */
/* WARNING: Removing unreachable block (ram,0x80113210) */
/* WARNING: Removing unreachable block (ram,0x80112d90) */
/* WARNING: Removing unreachable block (ram,0x80112d88) */
/* WARNING: Removing unreachable block (ram,0x80112d80) */
/* WARNING: Removing unreachable block (ram,0x80112d78) */
/* WARNING: Removing unreachable block (ram,0x80112d70) */

void FUN_80112d60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int in_r7;
  int in_r8;
  int in_r9;
  undefined4 in_r10;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  double extraout_f1;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  puVar4 = (undefined4 *)FUN_80255a00();
  dVar17 = (double)FLOAT_805707e4;
  iVar12 = -1;
  piVar10 = (int *)*puVar4;
  iVar11 = 0;
  dVar18 = (double)FLOAT_80574124;
  dVar13 = extraout_f1;
  do {
    uVar7 = piVar10[0x10];
    if (uVar7 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar10;
    }
    if (iVar2 == 3) {
      if (uVar7 == 0) {
        dVar16 = (double)FLOAT_805707e4;
      }
      else {
        if (uVar7 == 0) {
          iVar2 = -1;
        }
        else {
          iVar2 = *piVar10;
        }
        if (iVar2 == 4) {
          if (uVar7 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar10;
          }
          if (iVar2 == 4) {
            iVar6 = 0;
            iVar2 = uVar7 - DAT_805707e8;
            piVar9 = piVar10 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            bVar1 = false;
            iVar2 = iVar6 + DAT_805707e8 + 5;
            uVar3 = piVar10[iVar6 + DAT_805707e8 + 1];
            iVar6 = uVar7 - iVar2;
            puVar8 = (uint *)(piVar10 + iVar2);
            for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
              uVar5 = *puVar8;
              if (uVar5 != 0xffffffff) {
                if (uVar5 == 0) {
                  dVar16 = (double)FLOAT_80574144;
                  goto LAB_80112eec;
                }
                bVar1 = true;
                uVar5 = FUN_8014d8ac(uVar5);
                if ((uVar3 & 8) != 0) {
                  uVar5 = countLeadingZeros(uVar5);
                  uVar5 = uVar5 >> 5;
                }
                if (uVar5 != 0) {
                  dVar16 = (double)FLOAT_8057413c;
                  goto LAB_80112eec;
                }
              }
              puVar8 = puVar8 + 1;
            }
            if (bVar1) {
              dVar16 = (double)FLOAT_805707e4;
            }
            else {
              dVar16 = (double)FLOAT_8057413c;
            }
          }
          else {
            dVar16 = (double)FLOAT_805707e4;
          }
LAB_80112eec:
          in_r7 = piVar10[0x10];
          if (in_r7 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar10;
          }
          if (iVar2 == 4) {
            iVar6 = 0;
            iVar2 = in_r7 - DAT_805707e8;
            in_r8 = DAT_805707e8 * 4;
            piVar9 = piVar10 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar6 + 1;
            if (iVar2 < in_r7) {
              uVar7 = piVar10[iVar2];
            }
            else {
              uVar7 = 0;
            }
            iVar2 = in_r7 - DAT_805707e8;
            piVar9 = piVar10 + DAT_805707e8;
            iVar6 = 0;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar6 + 2;
            if (iVar2 < in_r7) {
              iVar2 = piVar10[iVar2];
            }
            else {
              iVar2 = 0;
            }
            in_r9 = DAT_805707e8;
            if ((uVar7 & 0x10) == 0) {
              if ((uVar7 & 0x40) == 0) {
                uVar3 = 1;
              }
              else {
                iVar2 = FUN_800a6894(iVar2);
                if (iVar2 == 0) {
                  uVar3 = 1;
                }
                else {
                  iVar6 = FUN_800a68e0(iVar2);
                  if (iVar6 == 0) {
                    uVar3 = 1;
                  }
                  else {
                    uVar3 = FUN_8015e420(iVar2);
                    uVar3 = countLeadingZeros(uVar3);
                    uVar3 = uVar3 >> 5;
                  }
                }
              }
            }
            else {
              iVar2 = FUN_800a7a44(iVar2);
              if (iVar2 == 0) {
                uVar3 = 0;
              }
              else if ((*(uint *)(iVar2 + 0x90) & 7) == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = FUN_800ca270(iVar2);
                uVar3 = countLeadingZeros(uVar3 & 1);
                uVar3 = uVar3 >> 5;
              }
            }
          }
          else {
            uVar3 = 1;
          }
          if (uVar3 == 0) {
            dVar16 = (double)FLOAT_805707e4;
          }
        }
        else {
          piVar9 = (int *)piVar10[0x13];
          dVar16 = (double)FLOAT_805707e4;
          if (piVar9 == (int *)0x0) {
            iVar2 = piVar10[0x12];
            if (iVar2 != 0) {
              local_94 = (float)dVar18;
              local_98 = (float)dVar18;
              local_9c = (float)dVar18;
              FUN_8010fc28(&local_9c);
              dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_9c);
              dVar16 = dVar13;
            }
          }
          else {
            if (piVar9[0x10] == 0) {
              dVar14 = dVar16;
            }
            else {
              if (piVar9[0x10] == 0) {
                iVar2 = -1;
              }
              else {
                iVar2 = *piVar9;
              }
              if (iVar2 == 4) {
                dVar13 = (double)FUN_80112a88();
                dVar14 = dVar13;
              }
              else {
                dVar14 = (double)FLOAT_805707e4;
                if (piVar9[0x13] == 0) {
                  iVar2 = piVar9[0x12];
                  if (iVar2 != 0) {
                    local_7c = (float)dVar18;
                    local_80 = (float)dVar18;
                    local_84 = (float)dVar18;
                    FUN_8010fc28(&local_84);
                    dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_84);
                    dVar14 = dVar13;
                  }
                }
                else {
                  dVar13 = (double)FUN_80112600();
                  iVar2 = piVar9[0x12];
                  dVar15 = dVar13;
                  if (iVar2 != 0) {
                    local_88 = (float)dVar18;
                    local_8c = (float)dVar18;
                    local_90 = (float)dVar18;
                    FUN_8010fc28(&local_90);
                    dVar15 = dVar13;
                    dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_90);
                    dVar14 = dVar13;
                  }
                  if (dVar15 <= dVar14) {
                    dVar14 = dVar15;
                  }
                }
              }
            }
            iVar2 = piVar10[0x12];
            if (iVar2 != 0) {
              local_a0 = (float)dVar18;
              local_a4 = (float)dVar18;
              local_a8 = (float)dVar18;
              FUN_8010fc28(&local_a8);
              dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_a8);
              dVar16 = dVar13;
            }
            if (dVar14 <= dVar16) {
              dVar16 = dVar14;
            }
          }
        }
      }
      if (dVar17 < dVar16) {
        iVar12 = iVar11;
        dVar17 = dVar16;
      }
    }
    iVar11 = iVar11 + 1;
    piVar10 = piVar10 + 0x14;
    if (0x5f < iVar11) {
      if (-1 < iVar12) {
        FUN_800a71ac(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x57,iVar12,
                     uVar7,in_r7,in_r8,in_r9,in_r10);
      }
      FUN_80255a4c();
      return;
    }
  } while( true );
}



// ===== 80113250 FUN_80113250 =====

/* WARNING: Removing unreachable block (ram,0x80113720) */
/* WARNING: Removing unreachable block (ram,0x80113718) */
/* WARNING: Removing unreachable block (ram,0x80113710) */
/* WARNING: Removing unreachable block (ram,0x80113708) */
/* WARNING: Removing unreachable block (ram,0x80113700) */
/* WARNING: Removing unreachable block (ram,0x80113280) */
/* WARNING: Removing unreachable block (ram,0x80113278) */
/* WARNING: Removing unreachable block (ram,0x80113270) */
/* WARNING: Removing unreachable block (ram,0x80113268) */
/* WARNING: Removing unreachable block (ram,0x80113260) */

void FUN_80113250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int in_r7;
  int in_r8;
  int in_r9;
  undefined4 in_r10;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  double extraout_f1;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  puVar4 = (undefined4 *)FUN_80255a00();
  dVar17 = (double)FLOAT_805707e4;
  iVar12 = -1;
  piVar10 = (int *)*puVar4;
  iVar11 = 0;
  dVar18 = (double)FLOAT_80574124;
  dVar13 = extraout_f1;
  do {
    uVar7 = piVar10[0x10];
    if (uVar7 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar10;
    }
    if (iVar2 == 2) {
      if (uVar7 == 0) {
        dVar16 = (double)FLOAT_805707e4;
      }
      else {
        if (uVar7 == 0) {
          iVar2 = -1;
        }
        else {
          iVar2 = *piVar10;
        }
        if (iVar2 == 4) {
          if (uVar7 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar10;
          }
          if (iVar2 == 4) {
            iVar6 = 0;
            iVar2 = uVar7 - DAT_805707e8;
            piVar9 = piVar10 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            bVar1 = false;
            iVar2 = iVar6 + DAT_805707e8 + 5;
            uVar3 = piVar10[iVar6 + DAT_805707e8 + 1];
            iVar6 = uVar7 - iVar2;
            puVar8 = (uint *)(piVar10 + iVar2);
            for (iVar2 = 0; iVar2 < iVar6; iVar2 = iVar2 + 1) {
              uVar5 = *puVar8;
              if (uVar5 != 0xffffffff) {
                if (uVar5 == 0) {
                  dVar16 = (double)FLOAT_80574144;
                  goto LAB_801133dc;
                }
                bVar1 = true;
                uVar5 = FUN_8014d8ac(uVar5);
                if ((uVar3 & 8) != 0) {
                  uVar5 = countLeadingZeros(uVar5);
                  uVar5 = uVar5 >> 5;
                }
                if (uVar5 != 0) {
                  dVar16 = (double)FLOAT_8057413c;
                  goto LAB_801133dc;
                }
              }
              puVar8 = puVar8 + 1;
            }
            if (bVar1) {
              dVar16 = (double)FLOAT_805707e4;
            }
            else {
              dVar16 = (double)FLOAT_8057413c;
            }
          }
          else {
            dVar16 = (double)FLOAT_805707e4;
          }
LAB_801133dc:
          in_r7 = piVar10[0x10];
          if (in_r7 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar10;
          }
          if (iVar2 == 4) {
            iVar6 = 0;
            iVar2 = in_r7 - DAT_805707e8;
            in_r8 = DAT_805707e8 * 4;
            piVar9 = piVar10 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar6 + 1;
            if (iVar2 < in_r7) {
              uVar7 = piVar10[iVar2];
            }
            else {
              uVar7 = 0;
            }
            iVar2 = in_r7 - DAT_805707e8;
            piVar9 = piVar10 + DAT_805707e8;
            iVar6 = 0;
            if (0 < iVar2) {
              do {
                if (*piVar9 != 0x7fffffff) break;
                iVar6 = iVar6 + 1;
                piVar9 = piVar9 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar6 + 2;
            if (iVar2 < in_r7) {
              iVar2 = piVar10[iVar2];
            }
            else {
              iVar2 = 0;
            }
            in_r9 = DAT_805707e8;
            if ((uVar7 & 0x10) == 0) {
              if ((uVar7 & 0x40) == 0) {
                uVar3 = 1;
              }
              else {
                iVar2 = FUN_800a6894(iVar2);
                if (iVar2 == 0) {
                  uVar3 = 1;
                }
                else {
                  iVar6 = FUN_800a68e0(iVar2);
                  if (iVar6 == 0) {
                    uVar3 = 1;
                  }
                  else {
                    uVar3 = FUN_8015e420(iVar2);
                    uVar3 = countLeadingZeros(uVar3);
                    uVar3 = uVar3 >> 5;
                  }
                }
              }
            }
            else {
              iVar2 = FUN_800a7a44(iVar2);
              if (iVar2 == 0) {
                uVar3 = 0;
              }
              else if ((*(uint *)(iVar2 + 0x90) & 7) == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = FUN_800ca270(iVar2);
                uVar3 = countLeadingZeros(uVar3 & 1);
                uVar3 = uVar3 >> 5;
              }
            }
          }
          else {
            uVar3 = 1;
          }
          if (uVar3 == 0) {
            dVar16 = (double)FLOAT_805707e4;
          }
        }
        else {
          piVar9 = (int *)piVar10[0x13];
          dVar16 = (double)FLOAT_805707e4;
          if (piVar9 == (int *)0x0) {
            iVar2 = piVar10[0x12];
            if (iVar2 != 0) {
              local_94 = (float)dVar18;
              local_98 = (float)dVar18;
              local_9c = (float)dVar18;
              FUN_8010fc28(&local_9c);
              dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_9c);
              dVar16 = dVar13;
            }
          }
          else {
            if (piVar9[0x10] == 0) {
              dVar14 = dVar16;
            }
            else {
              if (piVar9[0x10] == 0) {
                iVar2 = -1;
              }
              else {
                iVar2 = *piVar9;
              }
              if (iVar2 == 4) {
                dVar13 = (double)FUN_80112a88();
                dVar14 = dVar13;
              }
              else {
                dVar14 = (double)FLOAT_805707e4;
                if (piVar9[0x13] == 0) {
                  iVar2 = piVar9[0x12];
                  if (iVar2 != 0) {
                    local_7c = (float)dVar18;
                    local_80 = (float)dVar18;
                    local_84 = (float)dVar18;
                    FUN_8010fc28(&local_84);
                    dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_84);
                    dVar14 = dVar13;
                  }
                }
                else {
                  dVar13 = (double)FUN_80112600();
                  iVar2 = piVar9[0x12];
                  dVar15 = dVar13;
                  if (iVar2 != 0) {
                    local_88 = (float)dVar18;
                    local_8c = (float)dVar18;
                    local_90 = (float)dVar18;
                    FUN_8010fc28(&local_90);
                    dVar15 = dVar13;
                    dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_90);
                    dVar14 = dVar13;
                  }
                  if (dVar15 <= dVar14) {
                    dVar14 = dVar15;
                  }
                }
              }
            }
            iVar2 = piVar10[0x12];
            if (iVar2 != 0) {
              local_a0 = (float)dVar18;
              local_a4 = (float)dVar18;
              local_a8 = (float)dVar18;
              FUN_8010fc28(&local_a8);
              dVar13 = (double)(**(code **)(*(int *)(iVar2 + 0x30) + 0x1c))(iVar2,&local_a8);
              dVar16 = dVar13;
            }
            if (dVar14 <= dVar16) {
              dVar16 = dVar14;
            }
          }
        }
      }
      if (dVar17 < dVar16) {
        iVar12 = iVar11;
        dVar17 = dVar16;
      }
    }
    iVar11 = iVar11 + 1;
    piVar10 = piVar10 + 0x14;
    if (0x5f < iVar11) {
      if (-1 < iVar12) {
        FUN_800a71ac(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x57,iVar12,
                     uVar7,in_r7,in_r8,in_r9,in_r10);
      }
      FUN_80255a4c();
      return;
    }
  } while( true );
}



// ===== 80113740 FUN_80113740 =====

/* WARNING: Removing unreachable block (ram,0x80113774) */

void FUN_80113740(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  piVar4 = (int *)*param_1;
  do {
    if (((piVar4[0x10] != 0) && (*piVar4 != 4)) && (iVar1 = piVar4[0x12], iVar1 != 0)) {
      if (piVar4[0x10] == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = piVar4[1];
      }
      (**(code **)(*(int *)(iVar1 + 0x30) + 0x14))(iVar1,iVar2,piVar4 + piVar4[0x11]);
    }
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 0x14;
  } while (iVar3 < 0x60);
  return;
}



// ===== 801137e4 FUN_801137e4 =====

/* WARNING: Removing unreachable block (ram,0x801140e8) */
/* WARNING: Removing unreachable block (ram,0x801140e0) */
/* WARNING: Removing unreachable block (ram,0x801140d8) */
/* WARNING: Removing unreachable block (ram,0x801140d0) */
/* WARNING: Removing unreachable block (ram,0x801140c8) */
/* WARNING: Removing unreachable block (ram,0x80113814) */
/* WARNING: Removing unreachable block (ram,0x8011380c) */
/* WARNING: Removing unreachable block (ram,0x80113804) */
/* WARNING: Removing unreachable block (ram,0x801137fc) */
/* WARNING: Removing unreachable block (ram,0x801137f4) */

void FUN_801137e4(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double in_f27;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar15;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar16;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_48;
  float fStack_44;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  uVar16 = FUN_802559f8();
  piVar9 = (int *)((ulonglong)uVar16 >> 0x20);
  dVar13 = (double)FLOAT_805707e4;
  dVar15 = (double)FLOAT_80574124;
  iVar10 = 0;
  do {
    iVar6 = piVar9[0x10];
    if (iVar6 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar9;
    }
    if ((iVar2 != 4) && ((int)uVar16 == iVar2)) {
      if (iVar6 == 0) {
        dVar11 = (double)FLOAT_805707e4;
      }
      else {
        if (iVar6 == 0) {
          iVar2 = -1;
        }
        else {
          iVar2 = *piVar9;
        }
        if (iVar2 == 4) {
          if (iVar6 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar9;
          }
          if (iVar2 == 4) {
            iVar5 = 0;
            iVar2 = iVar6 - DAT_805707e8;
            piVar8 = piVar9 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar8 != 0x7fffffff) break;
                iVar5 = iVar5 + 1;
                piVar8 = piVar8 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            bVar1 = false;
            iVar2 = iVar5 + DAT_805707e8 + 5;
            uVar3 = piVar9[iVar5 + DAT_805707e8 + 1];
            puVar7 = (uint *)(piVar9 + iVar2);
            for (iVar5 = 0; iVar5 < iVar6 - iVar2; iVar5 = iVar5 + 1) {
              uVar4 = *puVar7;
              if (uVar4 != 0xffffffff) {
                if (uVar4 == 0) {
                  dVar11 = (double)FLOAT_80574144;
                  goto LAB_80113980;
                }
                bVar1 = true;
                uVar4 = FUN_8014d8ac(uVar4);
                if ((uVar3 & 8) != 0) {
                  uVar4 = countLeadingZeros(uVar4);
                  uVar4 = uVar4 >> 5;
                }
                if (uVar4 != 0) {
                  dVar11 = (double)FLOAT_8057413c;
                  goto LAB_80113980;
                }
              }
              puVar7 = puVar7 + 1;
            }
            if (bVar1) {
              dVar11 = (double)FLOAT_805707e4;
            }
            else {
              dVar11 = (double)FLOAT_8057413c;
            }
          }
          else {
            dVar11 = (double)FLOAT_805707e4;
          }
LAB_80113980:
          iVar6 = piVar9[0x10];
          if (iVar6 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar9;
          }
          if (iVar2 == 4) {
            iVar5 = 0;
            iVar2 = iVar6 - DAT_805707e8;
            piVar8 = piVar9 + DAT_805707e8;
            if (0 < iVar2) {
              do {
                if (*piVar8 != 0x7fffffff) break;
                iVar5 = iVar5 + 1;
                piVar8 = piVar8 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar5 + 1;
            if (iVar2 < iVar6) {
              uVar3 = piVar9[iVar2];
            }
            else {
              uVar3 = 0;
            }
            iVar2 = iVar6 - DAT_805707e8;
            piVar8 = piVar9 + DAT_805707e8;
            iVar5 = 0;
            if (0 < iVar2) {
              do {
                if (*piVar8 != 0x7fffffff) break;
                iVar5 = iVar5 + 1;
                piVar8 = piVar8 + 1;
                iVar2 = iVar2 + -1;
              } while (iVar2 != 0);
            }
            iVar2 = DAT_805707e8 + iVar5 + 2;
            if (iVar2 < iVar6) {
              iVar6 = piVar9[iVar2];
            }
            else {
              iVar6 = 0;
            }
            if ((uVar3 & 0x10) == 0) {
              if ((uVar3 & 0x40) == 0) {
                uVar3 = 1;
              }
              else {
                iVar6 = FUN_800a6894(iVar6);
                if (iVar6 == 0) {
                  uVar3 = 1;
                }
                else {
                  iVar2 = FUN_800a68e0(iVar6);
                  if (iVar2 == 0) {
                    uVar3 = 1;
                  }
                  else {
                    uVar3 = FUN_8015e420(iVar6);
                    uVar3 = countLeadingZeros(uVar3);
                    uVar3 = uVar3 >> 5;
                  }
                }
              }
            }
            else {
              iVar6 = FUN_800a7a44(iVar6);
              if (iVar6 == 0) {
                uVar3 = 0;
              }
              else if ((*(uint *)(iVar6 + 0x90) & 7) == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = FUN_800ca270(iVar6);
                uVar3 = countLeadingZeros(uVar3 & 1);
                uVar3 = uVar3 >> 5;
              }
            }
          }
          else {
            uVar3 = 1;
          }
          if (uVar3 == 0) {
            dVar11 = (double)FLOAT_805707e4;
          }
        }
        else {
          piVar8 = (int *)piVar9[0x13];
          dVar11 = (double)FLOAT_805707e4;
          if (piVar8 == (int *)0x0) {
            iVar6 = piVar9[0x12];
            if (iVar6 != 0) {
              local_88 = (float)dVar15;
              local_8c = (float)dVar15;
              local_90 = (float)dVar15;
              FUN_8010fc28(&local_90);
              dVar11 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_90);
            }
          }
          else {
            if (piVar8[0x10] == 0) {
              dVar14 = dVar11;
            }
            else {
              if (piVar8[0x10] == 0) {
                iVar6 = -1;
              }
              else {
                iVar6 = *piVar8;
              }
              if (iVar6 == 4) {
                dVar14 = (double)FUN_80112a88();
              }
              else {
                dVar14 = (double)FLOAT_805707e4;
                if (piVar8[0x13] == 0) {
                  iVar6 = piVar8[0x12];
                  if (iVar6 != 0) {
                    local_a0 = (float)dVar15;
                    local_a4 = (float)dVar15;
                    local_a8 = (float)dVar15;
                    FUN_8010fc28(&local_a8);
                    dVar14 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_a8);
                  }
                }
                else {
                  dVar12 = (double)FUN_80112600();
                  iVar6 = piVar8[0x12];
                  if (iVar6 != 0) {
                    local_94 = (float)dVar15;
                    local_98 = (float)dVar15;
                    local_9c = (float)dVar15;
                    FUN_8010fc28(&local_9c);
                    dVar14 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_9c);
                  }
                  if (dVar12 <= dVar14) {
                    dVar14 = dVar12;
                  }
                }
              }
            }
            iVar6 = piVar9[0x12];
            if (iVar6 != 0) {
              local_7c = (float)dVar15;
              local_80 = (float)dVar15;
              local_84 = (float)dVar15;
              FUN_8010fc28(&local_84);
              dVar11 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_84);
            }
            if (dVar14 <= dVar11) {
              dVar11 = dVar14;
            }
          }
        }
      }
      dVar14 = (double)FLOAT_805707e4;
      if (dVar11 != dVar14) {
        iVar6 = piVar9[0x10];
        if (iVar6 != 0) {
          if (iVar6 == 0) {
            iVar2 = -1;
          }
          else {
            iVar2 = *piVar9;
          }
          if (iVar2 == 4) {
            if (iVar6 == 0) {
              iVar2 = -1;
            }
            else {
              iVar2 = *piVar9;
            }
            if (iVar2 == 4) {
              iVar5 = 0;
              iVar2 = iVar6 - DAT_805707e8;
              piVar8 = piVar9 + DAT_805707e8;
              if (0 < iVar2) {
                do {
                  if (*piVar8 != 0x7fffffff) break;
                  iVar5 = iVar5 + 1;
                  piVar8 = piVar8 + 1;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              bVar1 = false;
              iVar2 = iVar5 + DAT_805707e8 + 5;
              uVar3 = piVar9[iVar5 + DAT_805707e8 + 1];
              puVar7 = (uint *)(piVar9 + iVar2);
              for (iVar5 = 0; iVar5 < iVar6 - iVar2; iVar5 = iVar5 + 1) {
                uVar4 = *puVar7;
                if (uVar4 != 0xffffffff) {
                  if (uVar4 == 0) {
                    dVar14 = (double)FLOAT_80574144;
                    goto LAB_80113da4;
                  }
                  bVar1 = true;
                  uVar4 = FUN_8014d8ac(uVar4);
                  if ((uVar3 & 8) != 0) {
                    uVar4 = countLeadingZeros(uVar4);
                    uVar4 = uVar4 >> 5;
                  }
                  if (uVar4 != 0) {
                    dVar14 = (double)FLOAT_8057413c;
                    goto LAB_80113da4;
                  }
                }
                puVar7 = puVar7 + 1;
              }
              if (bVar1) {
                dVar14 = (double)FLOAT_805707e4;
              }
              else {
                dVar14 = (double)FLOAT_8057413c;
              }
            }
            else {
              dVar14 = (double)FLOAT_805707e4;
            }
LAB_80113da4:
            iVar6 = piVar9[0x10];
            if (iVar6 == 0) {
              iVar2 = -1;
            }
            else {
              iVar2 = *piVar9;
            }
            if (iVar2 == 4) {
              iVar5 = 0;
              iVar2 = iVar6 - DAT_805707e8;
              piVar8 = piVar9 + DAT_805707e8;
              if (0 < iVar2) {
                do {
                  if (*piVar8 != 0x7fffffff) break;
                  iVar5 = iVar5 + 1;
                  piVar8 = piVar8 + 1;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              iVar2 = DAT_805707e8 + iVar5 + 1;
              if (iVar2 < iVar6) {
                uVar3 = piVar9[iVar2];
              }
              else {
                uVar3 = 0;
              }
              iVar2 = iVar6 - DAT_805707e8;
              piVar8 = piVar9 + DAT_805707e8;
              iVar5 = 0;
              if (0 < iVar2) {
                do {
                  if (*piVar8 != 0x7fffffff) break;
                  iVar5 = iVar5 + 1;
                  piVar8 = piVar8 + 1;
                  iVar2 = iVar2 + -1;
                } while (iVar2 != 0);
              }
              iVar2 = DAT_805707e8 + iVar5 + 2;
              if (iVar2 < iVar6) {
                iVar6 = piVar9[iVar2];
              }
              else {
                iVar6 = 0;
              }
              if ((uVar3 & 0x10) == 0) {
                if ((uVar3 & 0x40) == 0) {
                  uVar3 = 1;
                }
                else {
                  iVar6 = FUN_800a6894(iVar6);
                  if (iVar6 == 0) {
                    uVar3 = 1;
                  }
                  else {
                    iVar2 = FUN_800a68e0(iVar6);
                    if (iVar2 == 0) {
                      uVar3 = 1;
                    }
                    else {
                      uVar3 = FUN_8015e420(iVar6);
                      uVar3 = countLeadingZeros(uVar3);
                      uVar3 = uVar3 >> 5;
                    }
                  }
                }
              }
              else {
                iVar6 = FUN_800a7a44(iVar6);
                if (iVar6 == 0) {
                  uVar3 = 0;
                }
                else if ((*(uint *)(iVar6 + 0x90) & 7) == 0) {
                  uVar3 = 1;
                }
                else {
                  uVar3 = FUN_800ca270(iVar6);
                  uVar3 = countLeadingZeros(uVar3 & 1);
                  uVar3 = uVar3 >> 5;
                }
              }
            }
            else {
              uVar3 = 1;
            }
            if (uVar3 == 0) {
              dVar14 = (double)FLOAT_805707e4;
            }
          }
          else {
            piVar8 = (int *)piVar9[0x13];
            dVar14 = (double)FLOAT_805707e4;
            if (piVar8 == (int *)0x0) {
              iVar6 = piVar9[0x12];
              if (iVar6 != 0) {
                local_c4 = (float)dVar15;
                local_c8 = (float)dVar15;
                local_cc = (float)dVar15;
                FUN_8010fc28(&local_cc);
                dVar14 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_cc);
              }
            }
            else {
              if (piVar8[0x10] == 0) {
                dVar11 = dVar14;
              }
              else {
                if (piVar8[0x10] == 0) {
                  iVar6 = -1;
                }
                else {
                  iVar6 = *piVar8;
                }
                if (iVar6 == 4) {
                  dVar11 = (double)FUN_80112a88();
                }
                else {
                  dVar11 = (double)FLOAT_805707e4;
                  if (piVar8[0x13] == 0) {
                    iVar6 = piVar8[0x12];
                    if (iVar6 != 0) {
                      local_ac = (float)dVar15;
                      local_b0 = (float)dVar15;
                      local_b4 = (float)dVar15;
                      FUN_8010fc28(&local_b4);
                      dVar11 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_b4)
                      ;
                    }
                  }
                  else {
                    dVar12 = (double)FUN_80112600();
                    iVar6 = piVar8[0x12];
                    if (iVar6 != 0) {
                      local_b8 = (float)dVar15;
                      local_bc = (float)dVar15;
                      local_c0 = (float)dVar15;
                      FUN_8010fc28(&local_c0);
                      dVar11 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_c0)
                      ;
                    }
                    if (dVar12 <= dVar11) {
                      dVar11 = dVar12;
                    }
                  }
                }
              }
              iVar6 = piVar9[0x12];
              if (iVar6 != 0) {
                local_d0 = (float)dVar15;
                local_d4 = (float)dVar15;
                local_d8 = (float)dVar15;
                FUN_8010fc28(&local_d8);
                dVar14 = (double)(**(code **)(*(int *)(iVar6 + 0x30) + 0x1c))(iVar6,&local_d8);
              }
              if (dVar11 <= dVar14) {
                dVar14 = dVar11;
              }
            }
          }
        }
        if (dVar13 < dVar14) {
          dVar13 = dVar14;
        }
      }
    }
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 0x14;
    if (0x5f < iVar10) {
      FUN_80255a44();
      return;
    }
  } while( true );
}



// ===== 80114108 FUN_80114108 =====

void FUN_80114108(int param_1,float *param_2)

{
  double dVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;
  
  local_18 = 0x43300000;
  local_10 = 0x43300000;
  if (*(int *)(param_1 + 0x40) != 0) {
    if (*(int *)(param_1 + 0x48) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 0x48) + 0x30) + 0x18))();
    }
    dVar1 = DOUBLE_80574130;
    iVar2 = *(int *)(param_1 + 0x4c);
    if (iVar2 != 0) {
      local_38 = FLOAT_80574124;
      local_48 = FLOAT_80574144;
      local_28 = FLOAT_80574124;
      local_44 = FLOAT_80574124;
      local_34 = FLOAT_80574144;
      local_24 = FLOAT_80574124;
      local_40 = FLOAT_80574124;
      local_30 = FLOAT_80574124;
      local_20 = FLOAT_80574144;
      local_3c = FLOAT_80574124;
      local_2c = FLOAT_80574124;
      local_1c = FLOAT_80574124;
      pfVar4 = *(float **)(param_1 + 0x48);
      if (pfVar4 != (float *)0x0) {
        local_48 = *pfVar4;
        local_44 = pfVar4[1];
        local_40 = pfVar4[2];
        local_3c = pfVar4[3];
        local_38 = pfVar4[4];
        local_34 = pfVar4[5];
        local_30 = pfVar4[6];
        local_2c = pfVar4[7];
        local_28 = pfVar4[8];
        local_24 = pfVar4[9];
        local_20 = pfVar4[10];
        local_1c = pfVar4[0xb];
      }
      iVar7 = 0;
      iVar3 = *(int *)(iVar2 + 0x40) - DAT_805707e8;
      piVar5 = (int *)(iVar2 + DAT_805707e8 * 4);
      if (0 < iVar3) {
        do {
          if (*piVar5 != 0x7fffffff) break;
          iVar7 = iVar7 + 1;
          piVar5 = piVar5 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iVar7 = iVar7 + DAT_805707e8;
      uVar6 = *(uint *)(iVar2 + (iVar7 + 1) * 4);
      if ((uVar6 & 1) == 0) {
        if ((uVar6 & 0x20) != 0) {
          iVar2 = iVar2 + iVar7 * 4;
          local_58 = (float)((double)(CONCAT44(local_10,*(undefined4 *)(iVar2 + 8)) ^ 0x80000000) -
                            DOUBLE_80574130);
          uStack_14 = *(uint *)(iVar2 + 0xc) ^ 0x80000000;
          local_54 = (float)((double)(CONCAT44(local_18,*(uint *)(iVar2 + 0xc)) ^ 0x80000000) -
                            DOUBLE_80574130);
          uStack_c = *(uint *)(iVar2 + 0x10) ^ 0x80000000;
          local_50 = (float)((double)(CONCAT44(local_10,*(uint *)(iVar2 + 0x10)) ^ 0x80000000) -
                            DOUBLE_80574130);
          FUN_8023411c(&local_48,&local_58,&local_58);
          FUN_80234380(param_2,&local_58,param_2);
        }
      }
      else {
        iVar2 = iVar2 + iVar7 * 4;
        *param_2 = (float)((double)(CONCAT44(local_18,*(undefined4 *)(iVar2 + 8)) ^ 0x80000000) -
                          DOUBLE_80574130);
        param_2[1] = (float)((double)(CONCAT44(local_10,*(undefined4 *)(iVar2 + 0xc)) ^ 0x80000000)
                            - dVar1);
        param_2[2] = (float)((double)(CONCAT44(local_18,*(undefined4 *)(iVar2 + 0x10)) ^ 0x80000000)
                            - dVar1);
      }
    }
  }
  return;
}



// ===== 80114358 FUN_80114358 =====

int FUN_80114358(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = param_1[0x10];
  if (iVar2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
  }
  if (iVar1 == 4) {
    iVar1 = 0;
    iVar2 = iVar2 - DAT_805707e8;
    piVar5 = param_1 + DAT_805707e8;
    if (0 < iVar2) {
      do {
        if (*piVar5 != 0x7fffffff) break;
        iVar1 = iVar1 + 1;
        piVar5 = piVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = param_1[iVar1 + DAT_805707e8];
    if (iVar2 == -1) {
      return -1;
    }
    if ((iVar2 < 3) || (0x3b < iVar2)) {
      return 3;
    }
    return iVar2;
  }
  piVar5 = (int *)param_1[0x13];
  if (piVar5 == (int *)0x0) {
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *param_1;
    }
    if (iVar2 == 2) {
      return -1;
    }
    if (iVar2 < 2) {
      if (0 < iVar2) {
        return 0x11;
      }
    }
    else if (iVar2 < 4) {
      return 0x19;
    }
    return -1;
  }
  iVar2 = piVar5[0x10];
  if (iVar2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *piVar5;
  }
  if (iVar1 == 4) {
    iVar1 = 0;
    iVar2 = iVar2 - DAT_805707e8;
    piVar4 = piVar5 + DAT_805707e8;
    if (0 < iVar2) {
      do {
        if (*piVar4 != 0x7fffffff) break;
        iVar1 = iVar1 + 1;
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = piVar5[iVar1 + DAT_805707e8];
    if ((iVar2 != -1) && ((iVar2 < 3 || (0x3b < iVar2)))) {
      iVar2 = 3;
    }
    goto LAB_80114708;
  }
  piVar4 = (int *)piVar5[0x13];
  if (piVar4 == (int *)0x0) {
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar5;
    }
    if (iVar2 == 2) {
      iVar2 = -1;
    }
    else {
      if (iVar2 < 2) {
        if (0 < iVar2) {
          iVar2 = 0x11;
          goto LAB_80114708;
        }
      }
      else if (iVar2 < 4) {
        iVar2 = 0x19;
        goto LAB_80114708;
      }
      iVar2 = -1;
    }
    goto LAB_80114708;
  }
  iVar2 = piVar4[0x10];
  if (iVar2 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *piVar4;
  }
  if (iVar1 == 4) {
    iVar1 = 0;
    iVar2 = iVar2 - DAT_805707e8;
    piVar3 = piVar4 + DAT_805707e8;
    if (0 < iVar2) {
      do {
        if (*piVar3 != 0x7fffffff) break;
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar2 = piVar4[iVar1 + DAT_805707e8];
    if ((iVar2 != -1) && ((iVar2 < 3 || (0x3b < iVar2)))) {
      iVar2 = 3;
    }
  }
  else if ((int *)piVar4[0x13] == (int *)0x0) {
    if (iVar2 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar4;
    }
    if (iVar2 == 2) {
      iVar2 = -1;
    }
    else if (iVar2 < 2) {
      if (iVar2 < 1) {
LAB_8011463c:
        iVar2 = -1;
      }
      else {
        iVar2 = 0x11;
      }
    }
    else {
      if (3 < iVar2) goto LAB_8011463c;
      iVar2 = 0x19;
    }
  }
  else {
    iVar2 = FUN_80114358((int *)piVar4[0x13]);
    if (iVar2 == -1) {
      if (piVar4[0x10] == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = *piVar4;
      }
      if (iVar2 == 2) {
        iVar2 = -1;
      }
      else if (iVar2 < 2) {
        if (iVar2 < 1) {
LAB_801146a4:
          iVar2 = -1;
        }
        else {
          iVar2 = 0x11;
        }
      }
      else {
        if (3 < iVar2) goto LAB_801146a4;
        iVar2 = 0x19;
      }
    }
  }
  if (iVar2 == -1) {
    if (piVar5[0x10] == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *piVar5;
    }
    if (iVar2 == 2) {
      iVar2 = -1;
    }
    else {
      if (iVar2 < 2) {
        if (0 < iVar2) {
          iVar2 = 0x11;
          goto LAB_80114708;
        }
      }
      else if (iVar2 < 4) {
        iVar2 = 0x19;
        goto LAB_80114708;
      }
      iVar2 = -1;
    }
  }
LAB_80114708:
  if (iVar2 == -1) {
    if (param_1[0x10] == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *param_1;
    }
    if (iVar2 == 2) {
      iVar2 = -1;
    }
    else {
      if (iVar2 < 2) {
        if (0 < iVar2) {
          return 0x11;
        }
      }
      else if (iVar2 < 4) {
        return 0x19;
      }
      iVar2 = -1;
    }
  }
  return iVar2;
}



// ===== 80114784 FUN_80114784 =====

int FUN_80114784(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1[0x10] == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *param_1;
  }
  if (iVar1 == 4) {
    iVar2 = 0;
    iVar1 = param_1[0x10] - DAT_805707e8;
    piVar4 = param_1 + DAT_805707e8;
    if (0 < iVar1) {
      do {
        if (*piVar4 != 0x7fffffff) break;
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = param_1[iVar2 + DAT_805707e8 + 1];
  }
  else {
    piVar4 = (int *)param_1[0x13];
    if (piVar4 == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = piVar4[0x10];
      if (iVar1 == 0) {
        iVar2 = -1;
      }
      else {
        iVar2 = *piVar4;
      }
      if (iVar2 == 4) {
        if (iVar1 == 0) {
          iVar2 = -1;
        }
        else {
          iVar2 = *piVar4;
        }
        if (iVar2 == 4) {
          iVar2 = 0;
          iVar1 = iVar1 - DAT_805707e8;
          piVar3 = piVar4 + DAT_805707e8;
          if (0 < iVar1) {
            do {
              if (*piVar3 != 0x7fffffff) break;
              iVar2 = iVar2 + 1;
              piVar3 = piVar3 + 1;
              iVar1 = iVar1 + -1;
            } while (iVar1 != 0);
          }
          iVar1 = piVar4[iVar2 + DAT_805707e8 + 1];
        }
        else {
          piVar4 = (int *)piVar4[0x13];
          if (piVar4 == (int *)0x0) {
            iVar1 = 0;
          }
          else {
            iVar1 = piVar4[0x10];
            if (iVar1 == 0) {
              iVar2 = -1;
            }
            else {
              iVar2 = *piVar4;
            }
            if (iVar2 == 4) {
              if (iVar1 == 0) {
                iVar2 = -1;
              }
              else {
                iVar2 = *piVar4;
              }
              if (iVar2 == 4) {
                iVar2 = 0;
                iVar1 = iVar1 - DAT_805707e8;
                piVar3 = piVar4 + DAT_805707e8;
                if (0 < iVar1) {
                  do {
                    if (*piVar3 != 0x7fffffff) break;
                    iVar2 = iVar2 + 1;
                    piVar3 = piVar3 + 1;
                    iVar1 = iVar1 + -1;
                  } while (iVar1 != 0);
                }
                iVar1 = piVar4[iVar2 + DAT_805707e8 + 1];
              }
              else {
                piVar4 = (int *)piVar4[0x13];
                if (piVar4 == (int *)0x0) {
                  iVar1 = 0;
                }
                else {
                  iVar1 = piVar4[0x10];
                  if (iVar1 == 0) {
                    iVar2 = -1;
                  }
                  else {
                    iVar2 = *piVar4;
                  }
                  if (iVar2 == 4) {
                    if (iVar1 == 0) {
                      iVar2 = -1;
                    }
                    else {
                      iVar2 = *piVar4;
                    }
                    if (iVar2 == 4) {
                      iVar1 = FUN_8011157c(piVar4,(int)piVar4,iVar1);
                      iVar1 = piVar4[iVar1 + 1];
                    }
                    else {
                      piVar4 = (int *)piVar4[0x13];
                      if (piVar4 == (int *)0x0) {
                        iVar1 = 0;
                      }
                      else {
                        iVar1 = FUN_80112d30(piVar4);
                        if (iVar1 == 0) {
                          iVar1 = 0;
                        }
                        else {
                          iVar1 = FUN_80114784(piVar4);
                        }
                      }
                    }
                  }
                  else {
                    iVar1 = 0;
                  }
                }
              }
            }
            else {
              iVar1 = 0;
            }
          }
        }
      }
      else {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}



// ===== 80114a04 FUN_80114a04 =====

int * FUN_80114a04(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  param_1[1] = 0;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar2 = FUN_80040cd8(*piVar1,0x1e00,piVar1[3],piVar1 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(piVar1 + 9),0x20,0x1e00);
    }
  }
  else {
    iVar2 = FUN_80040db8(*piVar1,0x1e00,piVar1[3],piVar1 + 6);
  }
  if (iVar2 != 0) {
    FUN_80255624(iVar2,FUN_80114b58,FUN_80114bd4,0x50,0x60);
  }
  *param_1 = iVar2;
  return param_1;
}



// ===== 80114ad4 FUN_80114ad4 =====

void FUN_80114ad4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 80114b58 FUN_80114b58 =====

int FUN_80114b58(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_8000443c(param_1,0,0x40);
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x30) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return param_1;
}



// ===== 80114bd4 FUN_80114bd4 =====

int FUN_80114bd4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    FUN_8000443c(param_1,0,0x40);
    iVar1 = *(int *)(param_1 + 0x48);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x30) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80114c70 FUN_80114c70 =====

int * FUN_80114c70(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (iVar2 != 0) {
      FUN_8025571c(iVar2,FUN_80114bd4,0x50,0x60);
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar2);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar2);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar2);
      }
    }
    if (0 < param_2) {
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 80114d9c FUN_80114d9c =====

void FUN_80114d9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  undefined4 in_r10;
  undefined1 auStackY_c [4];
  undefined4 local_4;
  
  local_4 = 0;
  FUN_800a70b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x57,FUN_80111314,3
               ,*param_9,auStackY_c + 4,&local_4,in_r10,0);
  return;
}



// ===== 80114dec FUN_80114dec =====

void FUN_80114dec(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *param_1;
  do {
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(undefined4 *)(iVar3 + 0x44) = 0xffffffff;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    FUN_8000443c(iVar3,0,0x40);
    iVar1 = *(int *)(iVar3 + 0x48);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x30) + 8))(iVar1,1);
      *(undefined4 *)(iVar3 + 0x48) = 0;
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x50;
  } while (iVar2 < 0x60);
  return;
}



// ===== 80114e8c FUN_80114e8c =====

void FUN_80114e8c(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float local_28;
  float local_24;
  float local_20;
  
  uVar2 = FUN_80255a0c();
  iVar3 = FUN_800a7854();
  if (iVar3 != 0) {
    iVar3 = FUN_80097da4();
    uVar4 = FUN_800ac4ac(*(int *)(iVar3 + 0x4c));
    if (uVar4 == 0) {
      iVar3 = 0;
      local_20 = FLOAT_80574124;
      local_24 = FLOAT_80574124;
      local_28 = FLOAT_80574124;
      do {
        if (iVar3 != 2) {
          if (iVar3 == 1) {
            iVar7 = 3;
LAB_80114f28:
            piVar5 = (int *)FUN_801137e4();
            if (piVar5 == (int *)0x0) {
              bVar1 = false;
            }
            else {
              FUN_80114108((int)piVar5,&local_28);
              FUN_80114358(piVar5);
              uVar2 = FUN_80114784(piVar5);
              uVar2 = (uint)((uVar2 & 4) == 0);
              iVar6 = FUN_800a7854();
              if (iVar6 == 0) {
                uVar4 = 0;
              }
              else if (iVar7 == 1) {
                iVar7 = FUN_800c3668(iVar6);
                if (iVar7 == 0) {
                  uVar4 = 0;
                }
                else {
LAB_80114fc0:
                  iVar7 = FUN_800c3728(iVar6);
                  if (((iVar7 == 0) && (iVar7 = FUN_800c37fc(iVar6), iVar7 == 0)) ||
                     ((iVar7 = FUN_800cf66c(), iVar7 != 0 && (iVar7 = FUN_800cf66c(), iVar7 != 4))))
                  {
                    uVar4 = countLeadingZeros(DAT_805711ec);
                    uVar4 = uVar4 >> 5;
                  }
                  else {
                    uVar4 = 0;
                  }
                }
              }
              else {
                if ((iVar7 != 3) || (iVar7 = FUN_800c37fc(iVar6), iVar7 != 0)) goto LAB_80114fc0;
                uVar4 = 0;
              }
              if (uVar4 == 0) {
                uVar2 = 0;
              }
              bVar1 = true;
            }
          }
          else {
            if (iVar3 < 1) {
              if (-1 < iVar3) {
                iVar7 = 1;
                goto LAB_80114f28;
              }
            }
            else if (iVar3 < 3) {
              iVar7 = 2;
              goto LAB_80114f28;
            }
            bVar1 = false;
          }
          if ((bVar1) && (uVar2 != 0)) {
            FUN_80077890(&local_28);
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80115058 FUN_80115058 =====

int FUN_80115058(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 == 1) {
    iVar5 = 3;
  }
  else if (param_2 < 1) {
    if (param_2 < 0) {
      return -1;
    }
    iVar5 = 1;
  }
  else {
    if (2 < param_2) {
      return -1;
    }
    iVar5 = 2;
  }
  piVar2 = (int *)FUN_801137e4();
  if (piVar2 == (int *)0x0) {
    return -1;
  }
  iVar3 = FUN_80114358(piVar2);
  FUN_80114784(piVar2);
  iVar4 = FUN_800a7854();
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    if (iVar5 == 1) {
      iVar5 = FUN_800c3668(iVar4);
      if (iVar5 == 0) {
        uVar1 = 0;
        goto LAB_80115170;
      }
    }
    else if ((iVar5 == 3) && (iVar5 = FUN_800c37fc(iVar4), iVar5 == 0)) {
      uVar1 = 0;
      goto LAB_80115170;
    }
    iVar5 = FUN_800c3728(iVar4);
    if (((iVar5 == 0) && (iVar5 = FUN_800c37fc(iVar4), iVar5 == 0)) ||
       ((iVar5 = FUN_800cf66c(), iVar5 != 0 && (iVar5 = FUN_800cf66c(), iVar5 != 4)))) {
      uVar1 = countLeadingZeros(DAT_805711ec);
      uVar1 = uVar1 >> 5;
    }
    else {
      uVar1 = 0;
    }
  }
LAB_80115170:
  if (uVar1 == 0) {
    iVar3 = -1;
  }
  return iVar3;
}



// ===== 801151c8 FUN_801151c8 =====

void FUN_801151c8(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
    fVar2 = FLOAT_80574120;
    *param_2 = *puVar3;
    fVar1 = (float)puVar3[1];
    param_2[1] = fVar1;
    param_2[2] = puVar3[2];
    param_2[1] = fVar1 + fVar2 + *(float *)(*(int *)(param_1 + 0x78) + 0xa4);
  }
  return;
}



// ===== 8011524c FUN_8011524c =====

/* WARNING: Removing unreachable block (ram,0x80115380) */
/* WARNING: Removing unreachable block (ram,0x8011525c) */

void FUN_8011524c(int param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  undefined4 local_38;
  undefined4 local_34;
  char local_30;
  char local_2f;
  char local_2e;
  char local_2d;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  if ((*(int *)(param_1 + 0x78) != 0) && (*(int *)(*(int *)(param_1 + 0x78) + 0x80) < 0)) {
    local_38 = *(undefined4 *)param_2;
    local_2c = local_38;
    FUN_8010fa28((float *)(param_1 + 0x40),(undefined1 *)&local_38);
    if (*(int *)(param_1 + 0x70) != 0) {
      local_20 = FLOAT_80574124;
      local_24 = FLOAT_80574124;
      local_28 = FLOAT_80574124;
      local_2c = CONCAT13(local_2c._0_1_ + -1,local_2c._1_3_);
      (**(code **)(*(int *)(param_1 + 0x30) + 0x18))(param_1,&local_28);
      local_34 = local_2c;
      FUN_8010f888((double)local_28,(double)local_20,(double)FLOAT_80574120,(undefined1 *)&local_34)
      ;
    }
    local_2f = param_2[1];
    local_30 = *param_2 + -1;
    local_2e = param_2[2];
    local_2d = param_2[3];
    piVar1 = *(int **)(param_1 + 0x78);
    *param_2 = local_30;
    iVar2 = (**(code **)(*piVar1 + 0x28))();
    dVar4 = (double)*(float *)(iVar2 + 8);
    pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x78) + 0x28))();
    FUN_8010f888((double)*pfVar3,dVar4,(double)FLOAT_80574120,&local_30);
  }
  return;
}



// ===== 801153a0 FUN_801153a0 =====

void FUN_801153a0(int param_1,char *param_2)

{
  int iVar1;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  char local_24;
  char local_23;
  char local_22;
  char local_21;
  float local_20;
  float local_1c;
  float local_18;
  
  local_24 = *param_2;
  local_23 = param_2[1];
  local_22 = param_2[2];
  local_21 = param_2[3];
  FUN_8010fa28((float *)(param_1 + 0x40),&local_24);
  if (*(int *)(param_1 + 0x70) != 0) {
    local_18 = FLOAT_80574124;
    local_1c = FLOAT_80574124;
    local_20 = FLOAT_80574124;
    iVar1 = *(int *)(param_1 + 0x30);
    *param_2 = *param_2 + -1;
    (**(code **)(iVar1 + 0x18))(param_1,&local_20);
    local_28 = *param_2;
    local_27 = param_2[1];
    local_26 = param_2[2];
    local_25 = param_2[3];
    FUN_8010f888((double)local_20,(double)local_18,(double)FLOAT_80574120,&local_28);
  }
  return;
}



// ===== 80115490 FUN_80115490 =====

/* WARNING: Removing unreachable block (ram,0x8011556c) */
/* WARNING: Removing unreachable block (ram,0x801154a0) */

double FUN_80115490(int param_1,float *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    dVar2 = (double)FLOAT_805707e4;
  }
  else if (*(int *)(*(int *)(param_1 + 0x78) + 0x80) < 0) {
    iVar1 = FUN_8010fd48();
    if (iVar1 == 0) {
      dVar2 = (double)FLOAT_805707e4;
    }
    else if (*(int *)(param_1 + 0x70) == 0) {
      dVar2 = (double)FLOAT_8057413c;
    }
    else {
      local_20 = FLOAT_80574124;
      local_24 = FLOAT_80574124;
      local_28 = FLOAT_80574124;
      (**(code **)(*(int *)(param_1 + 0x30) + 0x18))(param_1,&local_28);
      local_24 = FLOAT_80574124;
      dVar2 = FUN_8010fed8(param_2,&local_28);
      dVar3 = FUN_80262704((double)*(float *)(param_1 + 0x74));
      if (dVar2 < (double)(float)dVar3) {
        dVar2 = (double)FLOAT_805707e4;
      }
    }
  }
  else {
    dVar2 = (double)FLOAT_805707e4;
  }
  return dVar2;
}



// ===== 8011558c FUN_8011558c =====

/* WARNING: Removing unreachable block (ram,0x80115640) */
/* WARNING: Removing unreachable block (ram,0x8011559c) */

double FUN_8011558c(int param_1,float *param_2)

{
  int iVar1;
  double dVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  
  iVar1 = FUN_8010fd48();
  if (iVar1 == 0) {
    dVar2 = (double)FLOAT_805707e4;
  }
  else if (*(int *)(param_1 + 0x70) == 0) {
    dVar2 = (double)FLOAT_8057413c;
  }
  else {
    local_20 = FLOAT_80574124;
    local_24 = FLOAT_80574124;
    local_28 = FLOAT_80574124;
    (**(code **)(*(int *)(param_1 + 0x30) + 0x18))(param_1,&local_28);
    local_24 = FLOAT_80574124;
    dVar2 = FUN_8010fed8(param_2,&local_28);
    dVar3 = FUN_80262704((double)*(float *)(param_1 + 0x74));
    if (dVar2 < (double)(float)dVar3) {
      dVar2 = (double)FLOAT_805707e4;
    }
  }
  return dVar2;
}



// ===== 80115660 FUN_80115660 =====

undefined4 FUN_80115660(float *param_1,int param_2,int *param_3)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  double dVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  uint uStack_14;
  
  if (param_2 == 6) {
    fVar3 = (float)FUN_800a7a44(*param_3);
    param_1[0x1e] = fVar3;
    if (fVar3 == 0.0) {
      uVar2 = 0;
    }
    else {
      FUN_801100fc(param_1 + 0x10,(int)fVar3,(uint *)(param_3 + 1));
      fVar3 = FLOAT_80574124;
      if (param_3[5] == 0x7fffffff) {
        param_1[0x1c] = 0.0;
        param_1[0x1d] = fVar3;
      }
      else {
        param_1[0x1c] = 1.4013e-45;
        local_18 = 0x43300000;
        uStack_14 = param_3[5] ^ 0x80000000;
        param_1[0x1d] =
             (FLOAT_8057412c * (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80574130)) /
             FLOAT_80574148;
      }
      fVar1 = FLOAT_80574144;
      fVar3 = FLOAT_80574124;
      param_1[4] = FLOAT_80574124;
      *param_1 = fVar1;
      param_1[8] = fVar3;
      param_1[1] = fVar3;
      param_1[5] = fVar1;
      param_1[9] = fVar3;
      param_1[2] = fVar3;
      param_1[6] = fVar3;
      param_1[10] = fVar1;
      param_1[3] = fVar3;
      param_1[7] = fVar3;
      param_1[0xb] = fVar3;
      dVar4 = (double)(**(code **)(*(int *)param_1[0x1e] + 0x2c))();
      local_38 = FLOAT_80574124;
      local_48 = FLOAT_80574144;
      local_28 = FLOAT_80574124;
      local_44 = FLOAT_80574124;
      local_34 = FLOAT_80574144;
      local_24 = FLOAT_80574124;
      local_40 = FLOAT_80574124;
      local_30 = FLOAT_80574124;
      local_20 = FLOAT_80574144;
      local_3c = FLOAT_80574124;
      local_2c = FLOAT_80574124;
      local_1c = FLOAT_80574124;
      FUN_80233a2c(dVar4,&local_48,'y');
      FUN_802337a0(&local_48,param_1,param_1);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80115800 FUN_80115800 =====

void FUN_80115800(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  
  if (*(int **)(param_1 + 0x58) != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x58) + 0x28))();
    fVar2 = FLOAT_80574120;
    *param_2 = *puVar3;
    fVar1 = (float)puVar3[1];
    param_2[1] = fVar1;
    param_2[2] = puVar3[2];
    param_2[1] = fVar1 + fVar2 + *(float *)(*(int *)(param_1 + 0x58) + 0xa4);
  }
  return;
}



// ===== 80115884 FUN_80115884 =====

/* WARNING: Removing unreachable block (ram,0x80115a2c) */
/* WARNING: Removing unreachable block (ram,0x80115a24) */
/* WARNING: Removing unreachable block (ram,0x8011589c) */
/* WARNING: Removing unreachable block (ram,0x80115894) */

void FUN_80115884(int param_1,char *param_2)

{
  double dVar1;
  double dVar2;
  undefined4 local_68;
  undefined4 local_64;
  char local_60;
  char local_5f;
  char local_5e;
  char local_5d;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x80) < 0) {
    local_68 = *(undefined4 *)param_2;
    local_5c = local_68;
    FUN_8010f888((double)*(float *)(param_1 + 0x34),(double)*(float *)(param_1 + 0x3c),
                 (double)*(float *)(param_1 + 0x40),(undefined1 *)&local_68);
    if (*(int *)(param_1 + 0x44) != 0) {
      local_44 = FLOAT_80574124;
      local_48 = FLOAT_80574124;
      local_4c = FLOAT_80574124;
      local_5c = CONCAT13(local_5c._0_1_ + 'P',local_5c._1_3_);
      (**(code **)(*(int *)(param_1 + 0x30) + 0x18))(param_1,&local_4c);
      local_64 = local_5c;
      FUN_8010f888((double)local_4c,(double)local_44,(double)FLOAT_80574120,(undefined1 *)&local_64)
      ;
    }
    local_40 = *(float *)(param_1 + 0x4c);
    local_3c = *(undefined4 *)(param_1 + 0x50);
    local_38 = *(float *)(param_1 + 0x54);
    dVar1 = (double)(**(code **)(**(int **)(param_1 + 0x58) + 0x2c))();
    local_58 = local_40;
    local_54 = local_3c;
    local_50 = local_38;
    dVar2 = FUN_80262704(dVar1);
    dVar2 = (double)(float)dVar2;
    dVar1 = FUN_80262b10(dVar1);
    local_40 = (float)((double)local_58 * dVar2 +
                      (double)(float)((double)local_50 * (double)(float)dVar1));
    local_38 = (float)((double)local_58 * -(double)(float)dVar1 +
                      (double)(float)((double)local_50 * dVar2));
    FUN_80234380(&local_40,(float *)(param_1 + 0x34),&local_40);
    local_5f = param_2[1];
    local_60 = *param_2 + -1;
    local_5e = param_2[2];
    local_5d = param_2[3];
    *param_2 = local_60;
    FUN_8010f888((double)local_40,(double)local_38,(double)FLOAT_80574120,&local_60);
  }
  return;
}



// ===== 80115a4c FUN_80115a4c =====

void FUN_80115a4c(int param_1,char *param_2)

{
  int iVar1;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  char local_24;
  char local_23;
  char local_22;
  char local_21;
  float local_20;
  float local_1c;
  float local_18;
  
  local_24 = *param_2;
  local_23 = param_2[1];
  local_22 = param_2[2];
  local_21 = param_2[3];
  FUN_8010f888((double)*(float *)(param_1 + 0x34),(double)*(float *)(param_1 + 0x3c),
               (double)*(float *)(param_1 + 0x40),&local_24);
  if (*(int *)(param_1 + 0x44) != 0) {
    local_18 = FLOAT_80574124;
    local_1c = FLOAT_80574124;
    local_20 = FLOAT_80574124;
    iVar1 = *(int *)(param_1 + 0x30);
    *param_2 = *param_2 + 'P';
    (**(code **)(iVar1 + 0x18))(param_1,&local_20);
    local_28 = *param_2;
    local_27 = param_2[1];
    local_26 = param_2[2];
    local_25 = param_2[3];
    FUN_8010f888((double)local_20,(double)local_18,(double)FLOAT_80574120,&local_28);
  }
  return;
}



// ===== 80115b28 FUN_80115b28 =====

void FUN_80115b28(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  
  fVar1 = *(float *)(param_1 + 0x34);
  *param_2 = fVar1;
  param_2[1] = *(float *)(param_1 + 0x38);
  fVar2 = *(float *)(param_1 + 0x3c);
  param_2[2] = fVar2;
  dVar3 = FUN_8010f844((double)fVar1,(double)fVar2);
  param_2[1] = (float)dVar3;
  return;
}



// ===== 80115b70 FUN_80115b70 =====

/* WARNING: Removing unreachable block (ram,0x80115cc8) */
/* WARNING: Removing unreachable block (ram,0x80115cc0) */
/* WARNING: Removing unreachable block (ram,0x80115b88) */
/* WARNING: Removing unreachable block (ram,0x80115b80) */

double FUN_80115b70(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  float local_3c;
  float local_38;
  float local_34;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    dVar4 = (double)FLOAT_805707e4;
  }
  else if (*(int *)(*(int *)(param_1 + 0x58) + 0x80) < 0) {
    bVar3 = FUN_8010fcdc((double)*(float *)(param_1 + 0x40),param_2,(float *)(param_1 + 0x34));
    if (bVar3) {
      if (*(int *)(param_1 + 0x44) == 0) {
        dVar4 = (double)FLOAT_8057413c;
      }
      else {
        local_3c = *(float *)(param_1 + 0x4c);
        local_38 = *(float *)(param_1 + 0x50);
        local_34 = *(float *)(param_1 + 0x54);
        dVar4 = (double)(**(code **)(**(int **)(param_1 + 0x58) + 0x2c))();
        fVar2 = local_34;
        fVar1 = local_3c;
        dVar5 = FUN_80262704(dVar4);
        dVar5 = (double)(float)dVar5;
        dVar4 = FUN_80262b10(dVar4);
        local_3c = (float)((double)fVar1 * dVar5 +
                          (double)(float)((double)fVar2 * (double)(float)dVar4));
        local_34 = (float)((double)fVar1 * -(double)(float)dVar4 +
                          (double)(float)((double)fVar2 * dVar5));
        FUN_80234380(&local_3c,(float *)(param_1 + 0x34),&local_3c);
        local_38 = FLOAT_80574124;
        dVar4 = FUN_8010fed8(param_2,&local_3c);
        dVar5 = FUN_80262704((double)*(float *)(param_1 + 0x48));
        if (dVar4 < (double)(float)dVar5) {
          dVar4 = (double)FLOAT_805707e4;
        }
      }
    }
    else {
      dVar4 = (double)FLOAT_805707e4;
    }
  }
  else {
    dVar4 = (double)FLOAT_805707e4;
  }
  return dVar4;
}



// ===== 80115ce8 FUN_80115ce8 =====

undefined4 FUN_80115ce8(float *param_1,int param_2,int *param_3)

{
  float fVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  double dVar6;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;
  
  local_18 = 0x43300000;
  local_10 = 0x43300000;
  if (param_2 == 5) {
    piVar3 = (int *)FUN_800a7a44(*param_3);
    param_1[0x16] = (float)piVar3;
    if (piVar3 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))();
      fVar1 = FLOAT_80574124;
      param_1[0xd] = *pfVar4;
      param_1[0xe] = pfVar4[1];
      param_1[0xf] = pfVar4[2];
      param_1[0xe] = fVar1;
      uVar5 = param_3[1];
      if (uVar5 == 0x7fffffff) {
        param_1[0x10] = FLOAT_8057414c * *(float *)((int)param_1[0x16] + 0xa8);
      }
      else {
        uStack_14 = uVar5 ^ 0x80000000;
        param_1[0x10] = (float)((double)(CONCAT44(local_18,uVar5) ^ 0x80000000) - DOUBLE_80574130);
      }
      dVar6 = DOUBLE_80574130;
      fVar1 = FLOAT_80574124;
      if (param_3[2] == 0x7fffffff) {
        param_1[0x11] = 0.0;
        param_1[0x12] = fVar1;
        param_1[0x15] = fVar1;
        param_1[0x14] = fVar1;
        param_1[0x13] = fVar1;
      }
      else {
        param_1[0x11] = 1.4013e-45;
        uStack_c = param_3[2] ^ 0x80000000;
        param_1[0x12] =
             (FLOAT_8057412c * (float)((double)(CONCAT44(local_10,param_3[2]) ^ 0x80000000) - dVar6)
             ) / FLOAT_80574148;
        fVar1 = FLOAT_80574124;
        uVar5 = param_3[3];
        if (uVar5 == 0x7fffffff) {
          param_1[0x15] = FLOAT_80574124;
          param_1[0x14] = fVar1;
          param_1[0x13] = fVar1;
        }
        else {
          uStack_14 = uVar5 ^ 0x80000000;
          param_1[0x13] = (float)((double)(CONCAT44(local_18,uVar5) ^ 0x80000000) - dVar6);
          uVar5 = param_3[4];
          uStack_c = uVar5 ^ 0x80000000;
          param_1[0x14] = fVar1;
          param_1[0x15] = (float)((double)(CONCAT44(local_10,uVar5) ^ 0x80000000) - dVar6);
        }
      }
      dVar6 = (double)(**(code **)(*(int *)param_1[0x16] + 0x2c))();
      local_38 = FLOAT_80574124;
      local_48 = FLOAT_80574144;
      local_28 = FLOAT_80574124;
      local_44 = FLOAT_80574124;
      local_34 = FLOAT_80574144;
      local_24 = FLOAT_80574124;
      local_40 = FLOAT_80574124;
      local_30 = FLOAT_80574124;
      local_20 = FLOAT_80574144;
      local_3c = FLOAT_80574124;
      local_2c = FLOAT_80574124;
      local_1c = FLOAT_80574124;
      FUN_80233a2c(dVar6,&local_48,'y');
      FUN_802337a0(&local_48,param_1,param_1);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80115eec FUN_80115eec =====

double FUN_80115eec(int param_1,float *param_2)

{
  bool bVar1;
  double dVar2;
  float local_18;
  float local_14;
  float local_10;
  
  bVar1 = FUN_8010fcdc((double)*(float *)(param_1 + 0x40),param_2,(float *)(param_1 + 0x34));
  if (bVar1) {
    if (*(int *)(param_1 + 0x44) == 0) {
      dVar2 = (double)FLOAT_8057413c;
    }
    else {
      local_10 = FLOAT_80574124;
      local_14 = FLOAT_80574124;
      local_18 = FLOAT_80574124;
      (**(code **)(*(int *)(param_1 + 0x30) + 0x18))(param_1,&local_18);
      local_14 = FLOAT_80574124;
      dVar2 = FUN_8010fed8(param_2,&local_18);
      if (dVar2 < (double)FLOAT_80574150) {
        dVar2 = (double)FLOAT_805707e4;
      }
    }
  }
  else {
    dVar2 = (double)FLOAT_805707e4;
  }
  return dVar2;
}



// ===== 80115fa0 FUN_80115fa0 =====

undefined4 FUN_80115fa0(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  
  if (param_2 - 2U < 2) {
    FUN_801103e8((float *)(param_1 + 0x34),(float *)(param_1 + 0x40),param_3);
    if (param_2 == 3) {
      *(undefined4 *)(param_1 + 0x44) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 80116014 FUN_80116014 =====

bool FUN_80116014(int param_1,int param_2,uint *param_3)

{
  if (param_2 == 4) {
    FUN_80110380((float *)(param_1 + 0x40),param_3);
  }
  return param_2 == 4;
}



// ===== 80116050 FUN_80116050 =====

void FUN_80116050(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  double dVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  undefined8 uVar10;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  uVar10 = FUN_80255a08();
  pfVar6 = (float *)((ulonglong)uVar10 >> 0x20);
  iVar9 = (int)uVar10;
  local_28 = 0x43300000;
  pfVar6[0xd] = DAT_804890c8;
  local_20 = 0x43300000;
  pfVar6[0xe] = DAT_804890cc;
  pfVar6[0xf] = DAT_804890d0;
  if (iVar9 == 1) {
    FUN_8011005c(pfVar6 + 0x10,param_3 + 3);
    fVar5 = FLOAT_80574148;
    fVar4 = FLOAT_8057412c;
    fVar3 = FLOAT_80574124;
    uStack_1c = param_3[1];
    uStack_24 = param_3[2] ^ 0x80000000;
    uVar7 = param_3[7];
    local_13c = (float)((double)(CONCAT44(local_28,*param_3) ^ 0x80000000) - DOUBLE_80574130);
    local_11c = (float)((double)(CONCAT44(local_20,uStack_1c) ^ 0x80000000) - DOUBLE_80574130);
    dVar1 = (double)(CONCAT44(local_28,param_3[2]) ^ 0x80000000) - DOUBLE_80574130;
    if (uVar7 == 0x7fffffff) {
      pfVar6[0x1c] = 0.0;
      pfVar6[0x1d] = fVar3;
    }
    else {
      dVar2 = (double)(CONCAT44(local_20,uVar7) ^ 0x80000000) - DOUBLE_80574130;
      pfVar6[0x1c] = 1.4013e-45;
      pfVar6[0x1d] = (fVar4 * (float)dVar2) / fVar5;
      uStack_1c = uVar7;
    }
    fVar5 = FLOAT_80574148;
    fVar4 = FLOAT_80574124;
    uStack_1c = uStack_1c ^ 0x80000000;
    fVar3 = FLOAT_8057412c * (float)dVar1;
    pfVar6[0xd] = local_13c;
    local_58 = FLOAT_80574144;
    pfVar6[0xe] = fVar4;
    pfVar6[0xf] = local_11c;
    local_48 = fVar4;
    local_38 = fVar4;
    local_54 = fVar4;
    local_44 = local_58;
    local_34 = fVar4;
    local_50 = fVar4;
    local_40 = fVar4;
    local_30 = local_58;
    local_4c = fVar4;
    local_3c = fVar4;
    local_2c = fVar4;
    local_88 = local_58;
    local_78 = fVar4;
    local_68 = fVar4;
    local_84 = fVar4;
    local_74 = local_58;
    local_64 = fVar4;
    local_80 = fVar4;
    local_70 = fVar4;
    local_60 = local_58;
    local_7c = fVar4;
    local_6c = fVar4;
    local_5c = fVar4;
    local_b8 = local_58;
    local_a8 = fVar4;
    local_98 = fVar4;
    local_b4 = fVar4;
    local_a4 = local_58;
    local_94 = fVar4;
    local_b0 = fVar4;
    local_a0 = fVar4;
    local_90 = local_58;
    local_ac = fVar4;
    local_9c = fVar4;
    local_8c = fVar4;
    local_118 = local_58;
    local_108 = fVar4;
    local_f8 = fVar4;
    local_114 = fVar4;
    local_104 = local_58;
    local_f4 = fVar4;
    local_110 = fVar4;
    local_100 = fVar4;
    local_f0 = local_58;
    local_10c = fVar4;
    local_fc = fVar4;
    local_ec = fVar4;
    FUN_80233a2c((double)(fVar3 / fVar5),&local_118,'y');
    FUN_802337a0(&local_118,&local_88,&local_88);
    local_148 = FLOAT_80574144;
    local_138 = FLOAT_80574124;
    local_128 = FLOAT_80574124;
    local_144 = FLOAT_80574124;
    local_134 = FLOAT_80574144;
    local_124 = FLOAT_80574124;
    local_140 = FLOAT_80574124;
    local_130 = FLOAT_80574124;
    local_120 = FLOAT_80574144;
    local_12c = fVar4;
    FUN_802337a0(&local_148,&local_b8,&local_b8);
    local_d8 = FLOAT_80574124;
    local_e8 = FLOAT_80574144;
    local_c8 = FLOAT_80574124;
    local_e4 = FLOAT_80574124;
    local_d4 = FLOAT_80574144;
    local_c4 = FLOAT_80574124;
    local_e0 = FLOAT_80574124;
    local_d0 = FLOAT_80574124;
    local_c0 = FLOAT_80574144;
    local_dc = FLOAT_80574124;
    local_cc = FLOAT_80574124;
    local_bc = FLOAT_80574124;
    FUN_802337a0(&local_b8,&local_88,&local_e8);
    local_58 = local_e8;
    local_54 = local_e4;
    local_50 = local_e0;
    local_4c = local_dc;
    local_48 = local_d8;
    local_44 = local_d4;
    local_40 = local_d0;
    local_3c = local_cc;
    local_38 = local_c8;
    local_34 = local_c4;
    local_30 = local_c0;
    local_2c = local_bc;
    FUN_80234170(&local_58,pfVar6 + 0x10,(int)(pfVar6 + 0x10),4);
    *pfVar6 = local_88;
    pfVar6[1] = local_84;
    pfVar6[2] = local_80;
    pfVar6[3] = local_7c;
    pfVar6[4] = local_78;
    pfVar6[5] = local_74;
    pfVar6[6] = local_70;
    pfVar6[7] = local_6c;
    pfVar6[8] = local_68;
    pfVar6[9] = local_64;
    pfVar6[10] = local_60;
    pfVar6[0xb] = local_5c;
  }
  else if ((iVar9 < 1) && (-1 < iVar9)) {
    FUN_8011005c(pfVar6 + 0x10,param_3);
    pfVar8 = pfVar6 + 0x10;
    iVar9 = 0;
    do {
      FUN_80234380(pfVar6 + 0xd,pfVar8,pfVar6 + 0xd);
      iVar9 = iVar9 + 1;
      pfVar8 = pfVar8 + 3;
    } while (iVar9 < 4);
    FUN_802343c8((double)FLOAT_80574138,pfVar6 + 0xd,pfVar6 + 0xd);
    pfVar6[0xe] = FLOAT_80574124;
  }
  FUN_80255a54();
  return;
}



// ===== 80116440 FUN_80116440 =====

int FUN_80116440(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 801164d8 FUN_801164d8 =====

int FUN_801164d8(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80116570 FUN_80116570 =====

int FUN_80116570(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80116608 FUN_80116608 =====

int FUN_80116608(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1 / 10 + (param_1 >> 0x1f);
  iVar3 = 0;
  iVar1 = (iVar1 - (iVar1 >> 0x1f)) * 10;
  while ((iVar2 = FUN_800c8794(-0x7fb63b00,iVar1), -1 < iVar2 && (iVar2 < 0xab))) {
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 1;
    if (9 < iVar3) {
      return -1;
    }
  }
  return iVar1;
}



// ===== 80116698 FUN_80116698 =====

void FUN_80116698(int param_1,int *param_2)

{
  undefined1 uVar8;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  byte bVar9;
  byte bVar10;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28 [4];
  
  if (param_1 == 0x1f) {
    puVar1 = (undefined4 *)FUN_80097da4();
    puVar1 = (undefined4 *)*puVar1;
    FUN_800a2e3c(puVar1,0,0x1f);
    if (puVar1[0xcc0] != 0) {
      iVar2 = FUN_800c8cc4(-0x7fb63b00,param_2[0x53]);
      iVar3 = FUN_80097da4();
      FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc9e1c0,iVar2);
      bVar9 = FUN_800c8ca4(-0x7fb63b00,param_2[0x53]);
      bVar10 = FUN_800c8b88(-0x7fb63b00,param_2[0x53]);
      iVar3 = param_2[0x53];
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,1,iVar3);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,2,(bVar10 + 9) / 10);
      local_34 = (**(code **)(*param_2 + 0x19c))(param_2);
      bVar10 = FUN_80149898(&local_34);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,3,(uint)bVar10);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,4,-(bVar9 & 5) >> 0x1f);
      local_38 = (**(code **)(*param_2 + 0x19c))(param_2);
      uVar8 = FUN_80149898(&local_38);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = *piVar4;
      piVar4 = FUN_801567a0();
      uVar6 = (**(code **)(*piVar4 + 0x30))(piVar4,uVar8);
      iVar2 = FUN_800a2d40(iVar2);
      FUN_8009bf04(iVar2,5,uVar6);
      if ((bVar9 & 0x10) == 0) {
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,6,0);
      }
      else {
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,6,2);
      }
      iVar2 = param_2[0x53];
      piVar4 = (int *)FUN_80097da4();
      iVar3 = *piVar4;
      iVar2 = FUN_80116608(iVar2);
      iVar3 = FUN_800a2d40(iVar3);
      FUN_8009bf04(iVar3,7,iVar2);
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,8,bVar9 >> 1 & 1);
      puVar7 = (undefined4 *)FUN_80097da4();
      FUN_800a2b74((undefined4 *)*puVar7,0,puVar1[0x21],'\0');
      puVar1 = (undefined4 *)FUN_80097da4();
      FUN_800a2b38((undefined4 *)*puVar1,0);
    }
  }
  else if (param_1 < 0x1f) {
    if (param_1 == 0x1d) {
      puVar1 = (undefined4 *)FUN_80097da4();
      puVar1 = (undefined4 *)*puVar1;
      FUN_800a2e3c(puVar1,0,0x1d);
      if (puVar1[0xcc0] != 0) {
        iVar2 = FUN_800c8cc4(-0x7fb63b00,param_2[0x53]);
        iVar3 = FUN_80097da4();
        FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc9e1c0,iVar2);
        bVar9 = FUN_800c8ca4(-0x7fb63b00,param_2[0x53]);
        bVar10 = FUN_800c8b88(-0x7fb63b00,param_2[0x53]);
        iVar3 = param_2[0x53];
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,1,iVar3);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,2,(bVar10 + 9) / 10);
        local_28[0] = (**(code **)(*param_2 + 0x19c))(param_2);
        bVar10 = FUN_80149898(local_28);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,3,(uint)bVar10);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,4,-(bVar9 & 5) >> 0x1f);
        local_2c = (**(code **)(*param_2 + 0x19c))(param_2);
        uVar8 = FUN_80149898(&local_2c);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = *piVar4;
        piVar4 = FUN_801567a0();
        uVar6 = (**(code **)(*piVar4 + 0x30))(piVar4,uVar8);
        iVar2 = FUN_800a2d40(iVar2);
        FUN_8009bf04(iVar2,5,uVar6);
        if ((bVar9 & 0x10) == 0) {
          piVar4 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar4);
          FUN_8009bf04(iVar2,6,0);
        }
        else {
          piVar4 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar4);
          FUN_8009bf04(iVar2,6,2);
        }
        iVar2 = param_2[0x53];
        piVar4 = (int *)FUN_80097da4();
        iVar3 = *piVar4;
        iVar2 = FUN_80116608(iVar2);
        iVar3 = FUN_800a2d40(iVar3);
        FUN_8009bf04(iVar3,7,iVar2);
        puVar7 = (undefined4 *)FUN_80097da4();
        FUN_800a2b74((undefined4 *)*puVar7,0,puVar1[0x21],'\0');
        puVar1 = (undefined4 *)FUN_80097da4();
        FUN_800a2b38((undefined4 *)*puVar1,0);
      }
    }
    else if (0x1c < param_1) {
      puVar1 = (undefined4 *)FUN_80097da4();
      puVar1 = (undefined4 *)*puVar1;
      FUN_800a2e3c(puVar1,0,0x1e);
      if (puVar1[0xcc0] != 0) {
        iVar2 = FUN_800c8cc4(-0x7fb63b00,param_2[0x53]);
        iVar3 = FUN_80097da4();
        FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc9e1c0,iVar2);
        bVar9 = FUN_800c8ca4(-0x7fb63b00,param_2[0x53]);
        bVar10 = FUN_800c8b88(-0x7fb63b00,param_2[0x53]);
        iVar3 = param_2[0x53];
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,1,iVar3);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,2,(bVar10 + 9) / 10);
        local_30 = (**(code **)(*param_2 + 0x19c))(param_2);
        bVar10 = FUN_801498b0(&local_30);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,3,(uint)bVar10);
        uVar5 = FUN_800c8bb8(-0x7fb63b00,param_2[0x53]);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,4,uVar5 & 0xff);
        bVar10 = FUN_800c8c58(-0x7fb63b00,param_2[0x53]);
        piVar4 = (int *)FUN_80097da4();
        iVar2 = FUN_800a2d40(*piVar4);
        FUN_8009bf04(iVar2,5,(uint)bVar10);
        if ((bVar9 & 0x10) == 0) {
          piVar4 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar4);
          FUN_8009bf04(iVar2,6,0);
        }
        else {
          piVar4 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar4);
          FUN_8009bf04(iVar2,6,2);
        }
        piVar4 = (int *)FUN_80097da4();
        iVar2 = *piVar4;
        uVar6 = (**(code **)(*param_2 + 0x19c))(param_2);
        iVar2 = FUN_800a2d40(iVar2);
        FUN_8009bf04(iVar2,7,uVar6);
        puVar7 = (undefined4 *)FUN_80097da4();
        FUN_800a2b74((undefined4 *)*puVar7,0,puVar1[0x21],'\0');
        puVar1 = (undefined4 *)FUN_80097da4();
        FUN_800a2b38((undefined4 *)*puVar1,0);
      }
    }
  }
  else if (param_1 < 0x21) {
    puVar1 = (undefined4 *)FUN_80097da4();
    puVar1 = (undefined4 *)*puVar1;
    FUN_800a2e3c(puVar1,0,0x20);
    if (puVar1[0xcc0] != 0) {
      iVar2 = FUN_800c8cc4(-0x7fb63b00,param_2[0x53]);
      iVar3 = FUN_80097da4();
      FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc9e1c0,iVar2);
      iVar3 = param_2[0x53];
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,1,iVar3);
      iVar3 = param_2[0x55];
      piVar4 = (int *)FUN_80097da4();
      iVar2 = FUN_800a2d40(*piVar4);
      FUN_8009bf04(iVar2,2,iVar3);
      puVar7 = (undefined4 *)FUN_80097da4();
      FUN_800a2b74((undefined4 *)*puVar7,0,puVar1[0x21],'\0');
      puVar1 = (undefined4 *)FUN_80097da4();
      FUN_800a2b38((undefined4 *)*puVar1,0);
    }
  }
  return;
}



// ===== 80116ddc FUN_80116ddc =====

void FUN_80116ddc(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_8057115c == 10) {
    piVar3 = (int *)(param_1 + 0x20);
    iVar2 = 0;
    do {
      if ((*(int *)(param_1 + 0x1c) != 0) && (uVar1 = FUN_80320fe4(piVar3), uVar1 != 0)) {
        FUN_800b0d04(&local_28,*(int **)(param_1 + 0x1c));
        local_1c = local_28;
        local_18 = local_24;
        local_14 = local_20;
        FUN_8015811c(piVar3,&local_1c);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x16;
      param_1 = param_1 + 0x58;
    } while (iVar2 < 10);
  }
  return;
}



// ===== 80116e88 FUN_80116e88 =====

undefined4 * FUN_80116e88(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_80361e20;
  FUN_80255624((int)(param_1 + 7),FUN_80116ef4,FUN_80099e38,0x58,10);
  FUN_8000443c((int)(param_1 + 7),0,0x370);
  return param_1;
}



// ===== 80116ef4 FUN_80116ef4 =====

int FUN_80116ef4(int param_1)

{
  FUN_80157d94((undefined4 *)(param_1 + 4));
  return param_1;
}



// ===== 80116f28 FUN_80116f28 =====

undefined4 FUN_80116f28(int param_1)

{
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 0xcc) == 0) {
    return 2;
  }
  if (*(int *)(param_1 + 0x124) == 0) {
    return 3;
  }
  if (*(int *)(param_1 + 0x17c) == 0) {
    return 4;
  }
  if (*(int *)(param_1 + 0x1d4) == 0) {
    return 5;
  }
  if (*(int *)(param_1 + 0x22c) == 0) {
    return 6;
  }
  if (*(int *)(param_1 + 0x284) == 0) {
    return 7;
  }
  if (*(int *)(param_1 + 0x2dc) == 0) {
    return 8;
  }
  if (*(int *)(param_1 + 0x334) == 0) {
    return 9;
  }
  return 0xffffffff;
}



// ===== 80116ff8 FUN_80116ff8 =====

void FUN_80116ff8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0x20);
  iVar1 = 0;
  iVar3 = param_1;
  do {
    if (*(int *)(iVar3 + 0x1c) != 0) {
      FUN_800b2e68(*(int *)(iVar3 + 0x1c));
      FUN_80074de4(*(int **)(iVar3 + 0x1c));
    }
    FUN_80157e6c(piVar2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x16;
    iVar3 = iVar3 + 0x58;
  } while (iVar1 < 10);
  FUN_80074c4c();
  FUN_80073b6c();
  FUN_8000443c(param_1 + 0x1c,0,0x370);
  return;
}



// ===== 80117094 FUN_80117094 =====

void FUN_80117094(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,float *param_12)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar6;
  int *piVar4;
  int iVar5;
  char cVar7;
  int iVar8;
  double dVar9;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar10;
  undefined8 uVar11;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  undefined1 local_24;
  undefined1 local_23;
  
  uVar11 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  iVar8 = (int)uVar11;
  uVar3 = FUN_800c8794(-0x7fb63b00,param_11);
  if ((-1 < (int)uVar3) && ((int)uVar3 < 0xab)) {
    bVar6 = FUN_800c8ca4(-0x7fb63b00,param_11);
    if ((bVar6 & 0x10) != 0) {
      uVar3 = 0x49;
    }
    if (uVar3 == 0x49) {
      iVar1 = param_11 / 10 + (param_11 >> 0x1f);
      iVar1 = param_11 + (iVar1 - (iVar1 >> 0x1f)) * -10;
      local_38 = *param_12 + (float)(&DAT_804bc090)[iVar1 * 3];
      local_34 = param_12[1];
      local_30 = param_12[2] + (float)(&DAT_804bc098)[iVar1 * 3];
    }
    else {
      param_2 = (double)*param_12;
      local_38 = (float)(param_2 + (double)*(float *)(&DAT_80339498 + (&DAT_804bc060)[iVar8] * 0xc))
      ;
      local_34 = param_12[1];
      local_30 = param_12[2] + *(float *)(&DAT_803394a0 + (&DAT_804bc060)[iVar8] * 0xc);
    }
    local_2c = FLOAT_80574158;
    local_24 = 0;
    local_23 = 0;
    local_28 = param_11;
    uVar11 = FUN_8010a6e0(-0x7fb46260);
    FUN_800eb44c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,4);
    piVar4 = FUN_800eb4f0(uVar3,param_11,&local_38,0);
    if (piVar4 != (int *)0x0) {
      *(int **)(iVar2 + iVar8 * 0x58 + 0x1c) = piVar4;
      FUN_8007b03c(&DAT_8046ad74,piVar4);
      iVar1 = DAT_8046ad78;
      (&DAT_8048645c)[uVar3] = (&DAT_8048645c)[uVar3] | 2;
      iVar5 = iVar2 + iVar8 * 0x58;
      piVar4[0x57] = iVar1;
      *(undefined4 *)(*(int *)(iVar5 + 0x1c) + 0xed4) = 0;
      *(undefined4 *)(*(int *)(iVar5 + 0x1c) + 0xed0) = 10;
      FUN_800b31dc(*(int *)(iVar5 + 0x1c),10);
      iVar1 = iVar2 + iVar8 * 0x58;
      *(uint *)(*(int *)(iVar1 + 0x1c) + 0x148) =
           *(uint *)(*(int *)(iVar1 + 0x1c) + 0x148) | 0x400000;
      *(undefined1 *)(*(int *)(iVar1 + 0x1c) + 0x162c) = 0;
      *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0xb8) = 1;
      *(uint *)(*(int *)(iVar1 + 0x1c) + 0x9c) =
           *(uint *)(*(int *)(iVar1 + 0x1c) + 0x9c) | 0x8000000;
      FUN_800b2e68(*(int *)(iVar1 + 0x1c));
      dVar9 = FUN_80040a00();
      dVar10 = (double)FLOAT_80574160;
      (**(code **)(**(int **)(iVar2 + iVar8 * 0x58 + 0x1c) + 0x24))
                ((double)(FLOAT_8057415c *
                         (float)(dVar10 * (double)(float)(dVar9 - (double)FLOAT_80574164))));
      iVar1 = (**(code **)(**(int **)(iVar2 + iVar8 * 0x58 + 0x1c) + 0x19c))();
      uVar11 = extraout_f1;
      if (((iVar1 == 0) ||
          (iVar1 = (**(code **)(**(int **)(iVar2 + iVar8 * 0x58 + 0x1c) + 0x19c))(),
          uVar11 = extraout_f1_00, iVar1 == 1)) &&
         (cVar7 = FUN_800c8c58(-0x7fb63b00,param_11), cVar7 != '\0')) {
        FUN_8014fd24(*(int **)(iVar2 + iVar8 * 0x58 + 0x1c),0,0);
      }
      if ((DAT_80492c58 & 0x400) != 0) {
        FUN_800d7908(uVar11,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,0xc4,&local_38,
                     (undefined4 *)(iVar2 + iVar8 * 0x58 + 0x20));
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 801173d4 FUN_801173d4 =====

/* WARNING: Removing unreachable block (ram,0x80118044) */
/* WARNING: Removing unreachable block (ram,0x80118040) */
/* WARNING: Removing unreachable block (ram,0x8011803c) */
/* WARNING: Removing unreachable block (ram,0x80118038) */
/* WARNING: Removing unreachable block (ram,0x80117fb4) */
/* WARNING: Removing unreachable block (ram,0x80117fb0) */
/* WARNING: Removing unreachable block (ram,0x80117fac) */
/* WARNING: Removing unreachable block (ram,0x80117fa8) */
/* WARNING: Removing unreachable block (ram,0x80117f3c) */
/* WARNING: Removing unreachable block (ram,0x80117f38) */
/* WARNING: Removing unreachable block (ram,0x80117f34) */
/* WARNING: Removing unreachable block (ram,0x80117f30) */

void FUN_801173d4(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,uint *param_11,int param_12)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  wchar_t *pwVar7;
  float *pfVar8;
  byte bVar10;
  int iVar9;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar14;
  undefined8 uVar15;
  undefined1 local_a6;
  undefined1 uStack_a5;
  int local_a4;
  int local_a0;
  int local_9c;
  undefined2 local_98;
  undefined1 local_96;
  undefined1 local_95;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  longlong local_30;
  
  uVar15 = FUN_80255a04();
  piVar5 = DAT_80571140;
  iVar6 = (int)((ulonglong)uVar15 >> 0x20);
  iVar2 = (int)uVar15;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  if (iVar2 == 0x30) {
    uVar12 = 0xffffffff;
    if ((-1 < (int)uRam80571144) && ((int)uRam80571144 < 0x46)) {
      uVar12 = FUN_800c8794(-0x7fb63b00,uRam80571144);
    }
    piVar5 = (int *)FUN_80097da4();
    iVar6 = FUN_800a2d40(*piVar5);
    FUN_8009bf04(iVar6,0,uVar12);
  }
  else if (iVar2 < 0x30) {
    if (iVar2 == 0x29) {
      local_4c = FLOAT_80574158;
      local_48 = FLOAT_80574158;
      local_44 = FLOAT_80574158;
      uVar3 = *param_11;
      iVar2 = (int)uVar3 / 10 + ((int)uVar3 >> 0x1f);
      iVar2 = uVar3 + (iVar2 - (iVar2 >> 0x1f)) * -10;
      piVar5 = *(int **)(iVar6 + iVar2 * 0x58 + 0x1c);
      if (piVar5 != (int *)0x0) {
        pfVar8 = (float *)(**(code **)(*piVar5 + 0x28))();
        local_4c = *pfVar8;
        local_48 = pfVar8[1];
        local_44 = pfVar8[2];
        FUN_800b2e68(*(int *)(iVar6 + iVar2 * 0x58 + 0x1c));
        piVar5 = *(int **)(iVar6 + iVar2 * 0x58 + 0x1c);
        (**(code **)(*piVar5 + 0x68))(piVar5,0);
        iVar6 = iVar6 + iVar2 * 0x58;
        *(undefined4 *)(iVar6 + 0x1c) = 0;
        FUN_80157e6c((int *)(iVar6 + 0x20));
      }
      iVar6 = FUN_800c8794(-0x7fb63b00,*param_11);
      uVar3 = FUN_80183658(iVar6);
      local_a6 = (undefined1)(uVar3 >> 8);
      uStack_a5 = (undefined1)uVar3;
      local_98 = (undefined2)(uVar3 >> 0x10);
      local_96 = local_a6;
      local_95 = uStack_a5;
      if (uVar3 >> 0x10 < 0x2e8) {
        piVar5 = (int *)FUN_8006bb94();
        if (piVar5[4] == 0) {
          if (piVar5[8] == 0) {
            piVar5 = (int *)FUN_80040cd8(*piVar5,0xb8,piVar5[3],piVar5 + 6);
          }
          else {
            piVar5 = (int *)FUN_80094e80((int)(piVar5 + 9),0x20,0xb8);
          }
        }
        else {
          piVar5 = (int *)FUN_80040db8(*piVar5,0xb8,piVar5[3],piVar5 + 6);
        }
        if (piVar5 != (int *)0x0) {
          FUN_800d5c2c(piVar5);
          (**(code **)(*piVar5 + 0x48))(piVar5,local_98,&local_4c,&DAT_804890c8,local_95,local_96);
          piVar5[0x1f] = 1;
          (**(code **)(*piVar5 + 0x50))(piVar5,&local_4c);
          FUN_800cf688(piVar5[0x29]);
        }
      }
      piVar5 = FUN_801567a0();
      (**(code **)(*piVar5 + 0x2c))(piVar5,*param_11);
      FUN_800c8570(-0x7fb63b00,*param_11);
    }
    else if (iVar2 < 0x29) {
      if (iVar2 == 0x26) {
        uVar15 = FUN_80116ff8(iVar6);
        FUN_80163944(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb448a8);
      }
      else if (iVar2 < 0x26) {
        if (iVar2 == 0x24) {
          iVar6 = FUN_800a7934(2);
          iVar2 = 0;
          uVar15 = extraout_f1_00;
          do {
            iVar11 = FUN_800c8794(-0x7fb63b00,iVar2);
            if ((iVar11 < 0) || (0xaa < iVar11)) {
              FUN_80141170(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3);
              uVar3 = FUN_80040b64();
              pwVar7 = FUN_801412f8(3,iVar6 * 4 + (uVar3 & 1),(int *)0x0);
              FUN_800c87d4(-0x7fb63b00,iVar2,iVar6);
              FUN_800c8208(-0x7fb63b00,iVar2);
              FUN_800c834c(-0x7fb63b00,iVar2);
              FUN_800c8cd4(-0x7fb63b00,iVar2,(int)pwVar7);
              FUN_80141274(3);
              FUN_800c8c68(-0x7fb63b00,iVar2,0);
              FUN_800a796c(iVar2,9);
              uVar3 = 50000;
              if (DAT_80492b92 + 1 < 0xc351) {
                uVar3 = DAT_80492b92 + 1;
              }
              DAT_80492b92 = (ushort)uVar3;
              break;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < 0x46);
        }
        else if (0x23 < iVar2) {
          FUN_801638f4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       -0x7fb448a8);
          iVar11 = 0;
          iVar2 = 0;
          iVar13 = 0xb;
          do {
            *(int *)((int)&DAT_804bc060 + iVar2) = iVar11;
            iVar11 = iVar11 + 1;
            iVar2 = iVar2 + 4;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
          iVar2 = 0;
          do {
            uVar3 = FUN_80040b64();
            uVar4 = FUN_80040b64();
            iVar2 = iVar2 + 1;
            uVar12 = (&DAT_804bc060)[uVar3 % 0xb];
            (&DAT_804bc060)[uVar3 % 0xb] = (&DAT_804bc060)[uVar4 % 0xb];
            (&DAT_804bc060)[uVar4 % 0xb] = uVar12;
          } while (iVar2 < 0xb);
          uVar15 = FUN_80116ff8(iVar6);
          piVar5 = (int *)FUN_80097da4();
          uVar3 = FUN_800a3578(*piVar5);
          dVar14 = DOUBLE_80574170;
          if (4 < param_12) {
            uVar3 = param_11[4];
          }
          if ((0xb < (int)uVar3) && ((int)uVar3 < 0x13)) {
            *(uint *)(iVar6 + 0xc) = uVar3 - 0xc;
            iVar2 = 0;
            *(float *)(iVar6 + 0x10) =
                 (float)((double)(CONCAT44(local_40,*param_11) ^ 0x80000000) - dVar14);
            uStack_34 = param_11[1] ^ 0x80000000;
            *(float *)(iVar6 + 0x14) =
                 (float)((double)(CONCAT44(local_38,param_11[1]) ^ 0x80000000) - dVar14);
            uStack_3c = param_11[2] ^ 0x80000000;
            *(float *)(iVar6 + 0x18) =
                 (float)((double)(CONCAT44(local_40,param_11[2]) ^ 0x80000000) - dVar14);
            DAT_805710a0 = 1;
            do {
              uVar15 = FUN_80117094(uVar15,param_2,dVar14,param_4,param_5,param_6,param_7,param_8,
                                    iVar6,iVar2,iVar2 + *(int *)(iVar6 + 0xc) * 10,
                                    (float *)(iVar6 + 0x10));
              iVar2 = iVar2 + 1;
            } while (iVar2 < 10);
            DAT_805710a0 = 0;
          }
        }
      }
      else if (iVar2 < 0x28) {
        if (((*param_11 == 0xffffffff) ||
            ((iVar6 = FUN_800c8794(-0x7fb63b00,*param_11), -1 < iVar6 && (iVar6 < 0xab)))) &&
           (uRam80571144 = *param_11, *param_11 != 0xffffffff)) {
          piVar5 = FUN_801567a0();
          (**(code **)(*piVar5 + 0x2c))(piVar5,*param_11);
          uVar3 = FUN_800c8804(-0x7fb63b00,*param_11);
          FUN_800c8898(-0x7fb63b00,*param_11,uVar3);
        }
      }
      else {
        FUN_800a796c(0,0);
        uVar3 = uRam80571144;
        piVar5 = DAT_80571140;
        DAT_80486da8 = DAT_80486da8 & 0xfffffffd;
        if (DAT_80571140 == (int *)0x0) {
          if (((uRam80571144 == 0xffffffff) ||
              ((-1 < (int)uRam80571144 && ((int)uRam80571144 < 0x46)))) &&
             (uRam80571144 != 0xffffffff)) {
            FUN_800a796c(1,0);
          }
        }
        else {
          FUN_800b31a0((int)DAT_80571140,0xc);
          piVar5[0x5b] = (int)((float)piVar5[0x5b] + FLOAT_80574168);
          if (uVar3 != 0xffffffff) {
            FUN_800a796c(1,0);
          }
        }
        uRam80571144 = 0x46;
      }
    }
    else if (iVar2 == 0x2d) {
      if (DAT_80571140 != (int *)0x0) {
        (**(code **)(*DAT_80571140 + 0x68))(DAT_80571140,*param_11);
      }
    }
    else if (iVar2 < 0x2d) {
      if (iVar2 == 0x2b) {
        bVar10 = FUN_800c8ca4(-0x7fb63b00,*param_11);
        FUN_800c8cb4(-0x7fb63b00,*param_11,bVar10 & 0xfa);
        piVar5 = FUN_801567a0();
        (**(code **)(*piVar5 + 0x2c))(piVar5,*param_11);
      }
      else if (iVar2 < 0x2b) {
        bVar10 = FUN_800c8ca4(-0x7fb63b00,*param_11);
        FUN_800c8cb4(-0x7fb63b00,*param_11,bVar10 & 0xfa | 1);
      }
      else {
        bVar10 = FUN_800c8ca4(-0x7fb63b00,*param_11);
        if ((bVar10 & 2) == 0) {
          FUN_800c8cb4(-0x7fb63b00,*param_11,bVar10 | 2);
          uVar3 = *param_11;
          uVar4 = param_11[1];
          bVar10 = FUN_800c8b58(-0x7fb63b00,uVar3);
          iVar6 = bVar10 + uVar4;
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          FUN_800c8b68(-0x7fb63b00,uVar3,(char)iVar6);
        }
      }
    }
    else if (iVar2 < 0x2f) {
      if (DAT_80571140 != (int *)0x0) {
        uStack_34 = *param_11 ^ 0x80000000;
        uStack_3c = param_11[1] ^ 0x80000000;
        local_64 = (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574170);
        local_5c = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80574170);
        local_60 = 0;
        local_54 = 0;
        pfVar8 = (float *)(DAT_80571140 + 0x33d);
        DAT_80571140[0x21] = (int)local_64;
        piVar5[0x22] = 0;
        piVar5[0x23] = (int)local_5c;
        piVar5[1] = (int)local_64;
        piVar5[2] = 0;
        piVar5[3] = (int)local_5c;
        local_58 = local_64;
        local_50 = local_5c;
        dVar14 = FUN_800b42e4((int)piVar5,pfVar8);
        uStack_34 = *param_11 ^ 0x80000000;
        uStack_3c = param_11[1] ^ 0x80000000;
        local_7c = (float)((double)(CONCAT44(local_38,*param_11) ^ 0x80000000) - DOUBLE_80574170);
        local_78 = (float)dVar14;
        local_74 = (float)((double)(CONCAT44(local_40,param_11[1]) ^ 0x80000000) - DOUBLE_80574170);
        piVar5[0x21] = (int)local_7c;
        piVar5[0x22] = (int)local_78;
        piVar5[0x23] = (int)local_74;
        piVar5[1] = (int)local_7c;
        piVar5[2] = (int)local_78;
        piVar5[3] = (int)local_74;
        local_70 = local_7c;
        local_6c = local_78;
        local_68 = local_74;
      }
    }
    else if (DAT_80571140 != (int *)0x0) {
      uStack_3c = param_11[1] ^ 0x80000000;
      uStack_34 = param_11[2] ^ 0x80000000;
      local_94 = (float)((double)CONCAT44(0x43300000,*param_11 ^ 0x80000000) - DOUBLE_80574170);
      local_90 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80574170);
      local_8c = (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80574170);
      DAT_80571140[0x21] = (int)local_94;
      piVar5[0x22] = (int)local_90;
      piVar5[0x23] = (int)local_8c;
      piVar5[1] = (int)local_94;
      piVar5[2] = (int)local_90;
      piVar5[3] = (int)local_8c;
      local_88 = local_94;
      local_84 = local_90;
      local_80 = local_8c;
    }
  }
  else if (iVar2 == 300) {
    if ((DAT_80571140 != (int *)0x0) && ((int *)DAT_804863d8[0x38] == DAT_80571140)) {
      FUN_800c4f20((int)DAT_804863d8);
    }
  }
  else if (iVar2 < 300) {
    if (iVar2 == 0xc9) {
      iVar6 = 0;
      iVar2 = 0;
      iVar11 = 10;
      do {
        if (*(short *)((int)&DAT_80499240 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499240 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_80499242)[iVar2];
          (&DAT_80499242)[iVar2] = 0;
          (&DAT_80499243)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_80499244 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499244 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_80499246)[iVar2];
          (&DAT_80499246)[iVar2] = 0;
          (&DAT_80499247)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_80499248 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499248 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_8049924a)[iVar2];
          (&DAT_8049924a)[iVar2] = 0;
          (&DAT_8049924b)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_8049924c + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_8049924c + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_8049924e)[iVar2];
          (&DAT_8049924e)[iVar2] = 0;
          (&DAT_8049924f)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_80499250 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499250 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_80499252)[iVar2];
          (&DAT_80499252)[iVar2] = 0;
          (&DAT_80499253)[iVar2] = 0;
        }
        if (*(short *)((int)&DAT_80499254 + iVar2) == 399) {
          *(undefined2 *)((int)&DAT_80499254 + iVar2) = 0x2e8;
          iVar6 = iVar6 + (uint)(byte)(&DAT_80499256)[iVar2];
          (&DAT_80499256)[iVar2] = 0;
          (&DAT_80499257)[iVar2] = 0;
        }
        iVar2 = iVar2 + 0x18;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      iVar6 = iVar6 + (uint)DAT_80492836;
      if (9999 < iVar6) {
        iVar6 = 9999;
      }
      DAT_80492836 = (ushort)iVar6;
    }
    else if (iVar2 < 0xc9) {
      if (iVar2 == 0x32) {
        if ((-1 < (int)*param_11) && ((int)*param_11 < 0x46)) {
          uVar15 = extraout_f1;
          piVar5 = (int *)FUN_80097da4();
          iVar2 = FUN_800a2d40(*piVar5);
          FUN_8009bf34(iVar2,&local_9c,9);
          iVar2 = FUN_800c8794(-0x7fb63b00,*param_11);
          if ((-1 < iVar2) && (iVar2 < 0xab)) {
            iVar11 = FUN_80116608(*param_11);
            FUN_80141170(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3);
            uVar3 = FUN_80040b64();
            pwVar7 = FUN_801412f8(3,(uVar3 & 1) + iVar2 * 4 + 2,(int *)0x0);
            FUN_800c87d4(-0x7fb63b00,iVar11,iVar2);
            FUN_800c8208(-0x7fb63b00,iVar11);
            FUN_800c8cd4(-0x7fb63b00,iVar11,(int)pwVar7);
            FUN_80141274(3);
            FUN_800c8c68(-0x7fb63b00,iVar11,10);
            FUN_800c8cb4(-0x7fb63b00,iVar11,0x10);
            FUN_800c8b68(-0x7fb63b00,iVar11,0);
            bVar10 = FUN_800c8b88(-0x7fb63b00,*param_11);
            uVar3 = bVar10 + 3;
            if (99 < uVar3) {
              uVar3 = 99;
            }
            FUN_800c8b98(-0x7fb63b00,iVar11,uVar3 & 0xff);
            FUN_800c834c(-0x7fb63b00,iVar11);
            FUN_800c834c(-0x7fb63b00,*param_11);
            local_a0 = iVar2;
            iVar2 = FUN_800c87e4(-0x7fb63b00,iVar11);
            iVar13 = FUN_800c87e4(-0x7fb63b00,*param_11);
            if (local_9c == 2) {
              uStack_34 = *(uint *)(iVar13 + 0x18) / 100;
              param_3 = (double)(float)((double)CONCAT44(local_38,uStack_34) - DOUBLE_80574178);
              iVar13 = (int)((double)FLOAT_8057416c * param_3);
              local_30 = (longlong)iVar13;
              param_4 = DOUBLE_80574178;
              iVar9 = FUN_801495a4(&local_a0);
              if (iVar13 + iVar9 < 9999) {
                iVar9 = FUN_801495a4(&local_a0);
                iVar13 = iVar13 + iVar9;
              }
              else {
                iVar13 = 9999;
              }
              *(int *)(iVar2 + 0x14) = iVar13;
            }
            else if (local_9c < 2) {
              if (local_9c == 0) {
                uStack_34 = (uint)*(ushort *)(iVar13 + 0x22);
                param_3 = (double)(float)((double)CONCAT44(local_38,uStack_34) - DOUBLE_80574178);
                iVar13 = (int)((double)FLOAT_8057416c * param_3);
                local_30 = (longlong)iVar13;
                param_4 = DOUBLE_80574178;
                iVar9 = FUN_8014955c(&local_a0);
                if (iVar13 + iVar9 < 999) {
                  iVar9 = FUN_8014955c(&local_a0);
                  iVar13 = iVar13 + iVar9;
                }
                else {
                  iVar13 = 999;
                }
                *(int *)(iVar2 + 8) = iVar13;
              }
              else if (-1 < local_9c) {
                uStack_3c = (uint)*(ushort *)(iVar13 + 0x24);
                param_3 = (double)(float)((double)CONCAT44(local_40,uStack_3c) - DOUBLE_80574178);
                iVar13 = (int)((double)FLOAT_8057416c * param_3);
                local_30 = (longlong)iVar13;
                param_4 = DOUBLE_80574178;
                iVar9 = FUN_80149574(&local_a0);
                if (iVar13 + iVar9 < 999) {
                  iVar9 = FUN_80149574(&local_a0);
                  iVar13 = iVar13 + iVar9;
                }
                else {
                  iVar13 = 999;
                }
                *(int *)(iVar2 + 0xc) = iVar13;
              }
            }
            else if (local_9c < 4) {
              uStack_3c = (uint)*(ushort *)(iVar13 + 0x26);
              param_3 = (double)(float)((double)CONCAT44(local_40,uStack_3c) - DOUBLE_80574178);
              iVar13 = (int)((double)FLOAT_8057416c * param_3);
              local_30 = (longlong)iVar13;
              param_4 = DOUBLE_80574178;
              iVar9 = FUN_8014958c(&local_a0);
              if (iVar13 + iVar9 < 999) {
                iVar9 = FUN_8014958c(&local_a0);
                iVar13 = iVar13 + iVar9;
              }
              else {
                iVar13 = 999;
              }
              *(int *)(iVar2 + 0x10) = iVar13;
            }
            uVar15 = FUN_800c834c(-0x7fb63b00,iVar11);
            iVar2 = FUN_80116f28(iVar6);
            if (iVar2 != -1) {
              FUN_80117094(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar6,
                           iVar2,iVar11,(float *)(iVar6 + 0x10));
            }
          }
        }
      }
      else if (iVar2 < 0x32) {
        piVar5 = (int *)FUN_80097da4();
        iVar6 = FUN_800a2d40(*piVar5);
        FUN_8009bf04(iVar6,0,0);
      }
    }
    else if (0x12a < iVar2) {
      piVar5 = (int *)FUN_80097da4();
      iVar6 = FUN_800a2d40(*piVar5);
      FUN_8009bf04(iVar6,0,0);
      piVar5 = DAT_80571140;
      if (DAT_80571140 != (int *)0x0) {
        local_a4 = (**(code **)(*DAT_80571140 + 0x19c))(DAT_80571140);
        bVar10 = FUN_801498c8(&local_a4);
        if ((bVar10 != 0) &&
           (iVar6 = FUN_80031be0(piVar5[0x1c],s_RIDE_POSITION_80339528), piVar1 = DAT_804863d8,
           iVar6 != 0)) {
          DAT_804863d8[0x24] = DAT_804890c8;
          piVar1[0x25] = DAT_804890cc;
          piVar1[0x26] = DAT_804890d0;
          piVar5[0x24] = DAT_804890c8;
          piVar5[0x25] = DAT_804890cc;
          piVar5[0x26] = DAT_804890d0;
          FUN_800c4da0(DAT_804863d8,(uint)*(ushort *)(*(int *)(iVar6 + 0x3c) + 0x5e),&DAT_804890c8);
          piVar5 = (int *)FUN_80097da4();
          iVar6 = FUN_800a2d40(*piVar5);
          FUN_8009bf04(iVar6,0,1);
        }
      }
    }
  }
  else if (iVar2 == 0x222) {
    bVar10 = FUN_800c8b88(-0x7fb63b00,*param_11);
    FUN_800c8b98(-0x7fb63b00,*param_11,param_11[1] + (uint)bVar10 & 0xff);
  }
  else if ((iVar2 < 0x222) && (iVar2 == 0x21c)) {
    FUN_800c8c68(-0x7fb63b00,*param_11,(char)param_11[1]);
  }
  FUN_80255a50();
  return;
}



// ===== 8011842c FUN_8011842c =====

undefined * FUN_8011842c(void)

{
  return &DAT_80361e98;
}



// ===== 80118438 FUN_80118438 =====

undefined * FUN_80118438(void)

{
  return &DAT_80361f48;
}



// ===== 80118444 FUN_80118444 =====

undefined * FUN_80118444(void)

{
  return &DAT_8036201c;
}



// ===== 80118450 FUN_80118450 =====

undefined * FUN_80118450(void)

{
  return &DAT_803620ec;
}



// ===== 8011845c FUN_8011845c =====

undefined * FUN_8011845c(void)

{
  return &DAT_80362198;
}



// ===== 80118468 FUN_80118468 =====

undefined * FUN_80118468(void)

{
  return &DAT_80362248;
}



// ===== 80118474 FUN_80118474 =====

int * FUN_80118474(int *param_1)

{
  float fVar1;
  
  FUN_800c9dcc(param_1);
  fVar1 = FLOAT_80574190;
  param_1[0x4a] = 0;
  *param_1 = (int)&DAT_803622b0;
  param_1[0x4b] = (int)fVar1;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 2;
  return param_1;
}



// ===== 801184d0 FUN_801184d0 =====

int FUN_801184d0(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800c9e30(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80118584 FUN_80118584 =====

void FUN_80118584(int *param_1)

{
  int iVar1;
  
  if (param_1[0x20] < 0) {
    iVar1 = param_1[0x4a];
    if (iVar1 == 2) {
      if ((param_1[0x4d] == 0) && (param_1[0x4e] == 0)) {
        (**(code **)(*param_1 + 0x6c))(param_1,0);
        param_1[0x4a] = 1;
      }
    }
    else if (iVar1 < 2) {
      if (iVar1 == 0) {
        if (param_1[0x4d] == 0) {
          (**(code **)(*param_1 + 0x58))(param_1,1);
        }
        else {
          (**(code **)(*param_1 + 0x6c))(param_1,1);
          param_1[0x4a] = 3;
          if (param_1[0x4f] == 0) {
            (**(code **)(*param_1 + 0x58))(param_1,0);
          }
        }
      }
      else if (-1 < iVar1) {
        if (param_1[0x4d] == 0) {
          if (param_1[0x49] == 0) {
            iVar1 = FUN_800355ac(param_1[0x1c],0);
            param_1[0x49] = iVar1;
          }
          else {
            param_1[0x4a] = 0;
            FUN_800355ac(param_1[0x1c],0);
            param_1[0x49] = 0;
          }
        }
        else {
          (**(code **)(*param_1 + 0x6c))(param_1,1);
          param_1[0x4a] = 3;
        }
      }
    }
    else if (iVar1 < 4) {
      if ((param_1[0x4d] == 0) && (param_1[0x4e] == 0)) {
        (**(code **)(*param_1 + 0x6c))(param_1,0);
        param_1[0x4a] = 1;
      }
      else if (param_1[0x49] == 0) {
        iVar1 = FUN_800355ac(param_1[0x1c],0);
        param_1[0x49] = iVar1;
      }
      else {
        param_1[0x4a] = 2;
        FUN_800355ac(param_1[0x1c],0);
        param_1[0x49] = 0;
      }
    }
    param_1[0x4d] = 0;
  }
  return;
}



// ===== 80118770 FUN_80118770 =====

undefined * FUN_80118770(void)

{
  return &DAT_80362584;
}



// ===== 8011877c FUN_8011877c =====

int * FUN_8011877c(int *param_1)

{
  float fVar1;
  
  FUN_800f1ee0(param_1);
  fVar1 = FLOAT_80574198;
  *param_1 = (int)&DAT_803625e8;
  param_1[0x2c] = 0;
  param_1[0x2d] = (int)fVar1;
  param_1[0x2e] = (int)fVar1;
  param_1[0x2b] = 4;
  return param_1;
}



// ===== 801187d4 FUN_801187d4 =====

int FUN_801187d4(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800f1f38(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 801189e0 FUN_801189e0 =====

undefined4 FUN_801189e0(undefined4 *param_1)

{
  return *param_1;
}



// ===== 801189e8 FUN_801189e8 =====

undefined4 FUN_801189e8(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// ===== 801189f0 FUN_801189f0 =====

int FUN_801189f0(int param_1)

{
  return (int)*(char *)(param_1 + 5);
}



// ===== 801189fc FUN_801189fc =====

int FUN_801189fc(int param_1)

{
  return (int)*(char *)(param_1 + 4);
}



// ===== 80118a08 FUN_80118a08 =====

void FUN_80118a08(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_804bc118;
  iVar1 = 0;
  do {
    FUN_800a62cc(puVar2);
    iVar1 = iVar1 + 1;
    puVar2[5] = 0;
    puVar2 = puVar2 + 6;
  } while (iVar1 < 0x10);
  DAT_80571268 = 0;
  return;
}



// ===== 80118a70 FUN_80118a70 =====

undefined4 FUN_80118a70(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  puVar1 = (undefined4 *)FUN_800a63d4(param_1);
  DAT_80571268 = FUN_800510bc((uint)puVar1,(undefined4 *)0x0);
  puVar7 = (undefined4 *)&DAT_804bc118;
  for (iVar6 = 0; iVar6 < DAT_80571268; iVar6 = iVar6 + 1) {
    piVar2 = (int *)FUN_80097e5c();
    FUN_801189f0((int)puVar1);
    iVar3 = FUN_801189e8((int)puVar1);
    FUN_800a61ec(puVar7,piVar2,iVar3);
    iVar3 = FUN_801189e8((int)puVar1);
    uVar4 = FUN_801189e0(puVar1);
    uVar5 = FUN_800a63d4((int)puVar7);
    FUN_80004338(uVar5,uVar4,iVar3);
    uVar8 = 1;
    iVar3 = FUN_801189fc((int)puVar1);
    if ((iVar3 != 0) && (uVar4 = FUN_801189e8((int)puVar1), 10 < uVar4)) {
      uVar4 = FUN_800a63d4((int)puVar7);
      uVar8 = FUN_800510bc(uVar4,(undefined4 *)0x0);
    }
    puVar7[5] = uVar8;
    puVar1 = puVar1 + 3;
    puVar7 = puVar7 + 6;
  }
  return 1;
}



// ===== 80118b64 FUN_80118b64 =====

void FUN_80118b64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  undefined4 auStack_18 [6];
  
  FUN_800a5f50(auStack_18);
  piVar1 = (int *)FUN_800545e4();
  FUN_800a6034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_18,piVar1,
               0x392);
  FUN_80118a08();
  iVar2 = FUN_80118a70((int)auStack_18);
  if (iVar2 == 0) {
    FUN_800a5f8c(auStack_18,-1);
  }
  else {
    FUN_800a5f8c(auStack_18,-1);
  }
  return;
}



// ===== 80118bcc FUN_80118bcc =====

uint FUN_80118bcc(uint param_1)

{
  return ((int)(DAT_80571268 ^ param_1) >> 1) - ((DAT_80571268 ^ param_1) & DAT_80571268) >> 0x1f;
}



// ===== 80118be8 FUN_80118be8 =====

int FUN_80118be8(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80118bcc(param_1);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_800a63e8((int)(&DAT_804bc118 + param_1 * 0x18));
  }
  return iVar2;
}



// ===== 80118c38 FUN_80118c38 =====

int FUN_80118c38(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80118bcc(param_1);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_800a63d4((int)(&DAT_804bc118 + param_1 * 0x18));
  }
  return iVar2;
}



// ===== 80118c88 FUN_80118c88 =====

undefined4 FUN_80118c88(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_80118bcc(param_1);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (&DAT_804bc12c)[param_1 * 6];
  }
  return uVar2;
}



// ===== 80118cd8 FUN_80118cd8 =====

void FUN_80118cd8(undefined4 *param_1,uint param_2,uint param_3)

{
  FUN_80118e24(param_1,(char *)*param_1,(int)*(char *)(param_1 + 1),param_2,param_3);
  return;
}



// ===== 80118cf0 FUN_80118cf0 =====

undefined4 FUN_80118cf0(uint param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (DAT_8049912e == '!') {
    uVar1 = 0;
  }
  else {
    if ((int)param_1 < 0) {
      param_1 = FUN_800a51f8(0x10,0xffffffff);
    }
    if ((int)param_2 < 0) {
      param_2 = FUN_800a51f8(0x12,0xffffffff);
    }
    uVar1 = 0;
    if ((param_1 == DAT_80499131) && (param_2 == DAT_80499130)) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 80118da4 FUN_80118da4 =====

uint FUN_80118da4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80118cf0(param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_80118e24(param_1,*(char **)(param_1 + 8),(int)*(char *)(param_1 + 0xc),param_2,
                         param_3);
  }
  else {
    uVar2 = (uint)DAT_8049912e;
  }
  return uVar2;
}



// ===== 80118e24 FUN_80118e24 =====

int FUN_80118e24(undefined4 param_1,char *param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  
  if ((int)param_4 < 0) {
    param_4 = FUN_800a51f8(0x10,0xffffffff);
  }
  if ((int)param_5 < 0) {
    param_5 = FUN_800a51f8(0x12,0xffffffff);
  }
  iVar1 = 0;
  while( true ) {
    if (param_3 == 0) {
      return -1;
    }
    if (((int)param_2[1] == param_5) && ((int)*param_2 == param_4)) break;
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 2;
    param_3 = param_3 + -1;
  }
  return iVar1;
}



// ===== 80118ef0 FUN_80118ef0 =====

int FUN_80118ef0(int *param_1,int param_2)

{
  char cVar2;
  int iVar1;
  
  cVar2 = FUN_80118fb4((int)param_1);
  if ((param_2 < cVar2) && (-1 < param_2)) {
    iVar1 = *param_1 + param_2 * 2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 80118f50 FUN_80118f50 =====

int FUN_80118f50(int param_1,uint param_2)

{
  char cVar2;
  int iVar1;
  uint uVar3;
  
  uVar3 = param_2 & ~((int)param_2 >> 0x1f);
  cVar2 = FUN_80118fbc(param_1);
  if (((int)uVar3 < (int)cVar2) && (-1 < (int)uVar3)) {
    iVar1 = *(int *)(param_1 + 8) + uVar3 * 2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 80118fb4 FUN_80118fb4 =====

undefined1 FUN_80118fb4(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}



// ===== 80118fbc FUN_80118fbc =====

undefined1 FUN_80118fbc(int param_1)

{
  return *(undefined1 *)(param_1 + 0xc);
}



// ===== 80118fc4 FUN_80118fc4 =====

int FUN_80118fc4(int param_1,int param_2)

{
  return param_2 + param_1 * 100;
}



// ===== 80118fd0 FUN_80118fd0 =====

int FUN_80118fd0(int param_1)

{
  return param_1 + 400;
}



// ===== 80118fd8 FUN_80118fd8 =====

undefined4 FUN_80118fd8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_80118fc4(param_1,param_2);
  iVar2 = FUN_80118fc4(param_3,param_4);
  iVar3 = FUN_80118fc4(param_5,param_5);
  if (iVar2 < iVar1) {
    if (iVar3 <= iVar2) {
      iVar4 = FUN_80118fd0(iVar3);
      iVar3 = iVar3 + iVar4;
    }
    iVar4 = FUN_80118fd0(iVar2);
    iVar2 = iVar2 + iVar4;
  }
  uVar5 = 0;
  if ((iVar1 <= iVar3) && (iVar3 <= iVar2)) {
    uVar5 = 1;
  }
  return uVar5;
}



// ===== 80119084 FUN_80119084 =====

undefined4 FUN_80119084(undefined4 *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  
  iVar2 = FUN_80118cd8(param_1,0xffffffff,0xffffffff);
  if ((iVar2 < 0) || (iVar2 + 10 != param_2)) {
    uVar4 = FUN_80118da4((int)param_1,0xffffffff,0xffffffff);
    if ((-1 < (int)uVar4) && (uVar4 + 1000 == param_2)) {
      return 1;
    }
    cVar1 = *(char *)(param_1 + 5);
    iVar6 = param_1[4];
    uVar4 = FUN_800a51f8(0x12,0xffffffff);
    uVar5 = FUN_800a51f8(0x10,0xffffffff);
    iVar2 = param_2 + -2000;
    if ((-1 < iVar2) && (iVar2 < cVar1)) {
      pbVar7 = (byte *)(iVar6 + iVar2 * 4);
      if ((pbVar7[2] != 0) || (pbVar7[3] != 0)) {
        uVar3 = FUN_80118fd8(uVar5 & 0xff,uVar4 & 0xff,(uint)*pbVar7,(uint)pbVar7[1],(uint)pbVar7[2]
                            );
        return uVar3;
      }
      uVar3 = 0;
      if (((int)(char)*pbVar7 == uVar5) && ((int)(char)pbVar7[1] == uVar4)) {
        uVar3 = 1;
      }
      return uVar3;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 801191c4 FUN_801191c4 =====

void FUN_801191c4(int param_1,uint param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  puVar2 = (undefined1 *)FUN_80118f50(param_1,param_2);
  uVar1 = 0xff;
  uVar3 = 0xff;
  if (puVar2 != (undefined1 *)0x0) {
    uVar1 = *puVar2;
    uVar3 = puVar2[1];
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = uVar1;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar3;
  }
  return;
}



// ===== 8011922c FUN_8011922c =====

void FUN_8011922c(int *param_1,int param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  puVar2 = (undefined1 *)FUN_80118ef0(param_1,param_2);
  uVar1 = 0xff;
  uVar3 = 0xff;
  if (puVar2 != (undefined1 *)0x0) {
    uVar1 = *puVar2;
    uVar3 = puVar2[1];
  }
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = uVar1;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar3;
  }
  return;
}



// ===== 80119294 FUN_80119294 =====

void FUN_80119294(void)

{
  FUN_80255624(-0x7fb43ee8,FUN_801192ec,FUN_8011931c,0x18,0x10);
  FUN_802551b8(0,&LAB_80119374,(undefined4 *)&DAT_804bc108);
  return;
}



// ===== 801192ec FUN_801192ec =====

undefined4 * FUN_801192ec(undefined4 *param_1)

{
  FUN_800a5f50(param_1);
  return param_1;
}



// ===== 8011931c FUN_8011931c =====

undefined4 * FUN_8011931c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_800a5f8c(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80119390 FUN_80119390 =====

undefined4 * FUN_80119390(undefined4 *param_1,undefined4 param_2)

{
  FUN_800ce4d4(param_1);
  *param_1 = &DAT_80362650;
  FUN_800cfca0(param_1 + 9);
  param_1[0x12] = param_2;
  FUN_800ce5b4((int)param_1,1,0,0);
  param_1[8] = 0;
  param_1[0x13] = 0;
  return param_1;
}



// ===== 8011940c FUN_8011940c =====

void FUN_8011940c(int param_1,int param_2)

{
  *(int *)(param_1 + 0x20) = param_2;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 8) = 4;
  return;
}



// ===== 80119430 FUN_80119430 =====

void FUN_80119430(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    piVar2 = FUN_8007b0f4(&DAT_804b14fc,param_1,(undefined4 *)0x0);
    if (piVar2 != (int *)0x0) {
      FUN_8007aff0(&DAT_804b14fc,piVar2);
    }
  }
  else {
    uVar1 = FUN_800cf718(param_1);
    if (uVar1 == 0) {
      FUN_800cf688(param_1);
    }
  }
  *(int *)(param_1 + 0xc) = param_2;
  return;
}



// ===== 801194bc FUN_801194bc =====

undefined4 FUN_801194bc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x48) + 0x70))();
  if ((((iVar1 == 0) &&
       (uVar2 = *(uint *)(*(int *)(param_1 + 0x48) + 0x148), -1 < (int)(uVar2 << 3 | uVar2 >> 0x1d))
       ) && (-1 < (int)(uVar2 << 1 | uVar2 >> 0x1f))) && (-1 < (int)(uVar2 << 4 | uVar2 >> 0x1c))) {
    return 1;
  }
  return 0;
}



// ===== 80119538 FUN_80119538 =====

undefined4 FUN_80119538(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar3 = FUN_801194bc(param_1);
  piVar1 = DAT_804863d8;
  if ((iVar3 != 0) && (DAT_804863d8 != (int *)0x0)) {
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x48) + 0x28))();
    FUN_802343a4(pfVar5,pfVar4,&local_1c);
    dVar8 = FUN_80234428(&local_1c);
    fVar2 = (float)piVar1[0x2c] + FLOAT_805741a0 + *(float *)(*(int *)(param_1 + 0x48) + 0xb0);
    if (((double)FLOAT_805741a4 < dVar8) &&
       ((dVar8 < (double)(fVar2 * fVar2) &&
        (fVar7 = (float)piVar1[0x1e], fVar6 = (float)piVar1[0x1f], fVar2 = (float)piVar1[0x20],
        FUN_802343e4(&local_1c,&local_1c),
        FLOAT_805741a8 < fVar2 * local_14 + fVar7 * local_1c + fVar6 * local_18)))) {
      return 1;
    }
  }
  return 0;
}



// ===== 8011966c FUN_8011966c =====

/* WARNING: Removing unreachable block (ram,0x801199f0) */
/* WARNING: Removing unreachable block (ram,0x801199e8) */
/* WARNING: Removing unreachable block (ram,0x801199e0) */
/* WARNING: Removing unreachable block (ram,0x801199d8) */
/* WARNING: Removing unreachable block (ram,0x801199d0) */
/* WARNING: Removing unreachable block (ram,0x801199c8) */
/* WARNING: Removing unreachable block (ram,0x801196a4) */
/* WARNING: Removing unreachable block (ram,0x8011969c) */
/* WARNING: Removing unreachable block (ram,0x80119694) */
/* WARNING: Removing unreachable block (ram,0x8011968c) */
/* WARNING: Removing unreachable block (ram,0x80119684) */
/* WARNING: Removing unreachable block (ram,0x8011967c) */

undefined4
FUN_8011966c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  float local_88;
  float local_84;
  float local_80;
  
  iVar1 = *(int *)(param_9 + 0x4c);
  if (iVar1 == 2) {
    uVar3 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                         ,0,param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar3 == 0) {
      *(undefined4 *)(param_9 + 0x4c) = 3;
    }
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      piVar7 = *(int **)(param_9 + 0x48);
      piVar7[0x24] = DAT_804890c8;
      piVar7[0x25] = DAT_804890cc;
      piVar7[0x26] = DAT_804890d0;
      piVar6 = DAT_804863d8;
      DAT_804863d8[0x24] = DAT_804890c8;
      piVar6[0x25] = DAT_804890cc;
      piVar6[0x26] = DAT_804890d0;
      FUN_800b037c((int)piVar7);
      FUN_800b516c((int)piVar7);
      FUN_800b31dc((int)piVar7,9);
      if (*(int *)(param_9 + 0x20) == 0) {
        if (DAT_804863d8[0x292] == 0) {
          iVar1 = 0x2e8;
        }
        else {
          iVar1 = *(int *)(DAT_804863d8[0x292] + 0x74);
        }
        if (iVar1 < 0x2e8) {
          FUN_80116698(0x1d,piVar7);
        }
        else if (DAT_804863d8[0x170] == 0x285) {
          FUN_80116698(0x1f,piVar7);
        }
        else if (DAT_804863d8[0x170] == 0x286) {
          FUN_80116698(0x1e,piVar7);
        }
        else {
          FUN_80116698(0x1d,piVar7);
        }
      }
      else {
        if (*(int *)(param_9 + 0x20) != 1) {
          return 0;
        }
        FUN_80116698(0x20,piVar7);
      }
      *(undefined4 *)(param_9 + 0x4c) = 1;
    }
    else if (-1 < iVar1) {
      uVar3 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16);
      if (uVar3 == 0) {
        *(undefined4 *)(param_9 + 0x4c) = 3;
      }
      else {
        piVar6 = *(int **)(param_9 + 0x48);
        pfVar4 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
        pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
        local_88 = *pfVar5;
        local_84 = pfVar5[1];
        local_80 = pfVar5[2];
        FUN_802343a4(&local_88,pfVar4,&local_88);
        dVar14 = (double)FLOAT_805741c0;
        iVar1 = 0;
        dVar10 = (double)FLOAT_805741b4;
        dVar12 = (double)FLOAT_805741ac;
        dVar13 = (double)FLOAT_805741bc;
        dVar11 = (double)FLOAT_805741b8;
        do {
          if (iVar1 == 1) {
            FUN_802343c8((double)FLOAT_805741b0,&local_88,&local_88);
            dVar8 = (double)(**(code **)(*DAT_804863d8 + 0x2c))();
          }
          else {
            dVar8 = (double)(float)piVar6[5];
          }
          dVar9 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
          dVar9 = (double)(float)((double)(float)dVar9 - dVar8);
          if ((double)(float)ABS(dVar9) < dVar10) {
            *(undefined4 *)(param_9 + 0x4c) = 2;
            return 1;
          }
          if (dVar11 < (double)(float)ABS(dVar9)) {
            if (dVar12 <= dVar9) {
              dVar9 = -(double)(float)(dVar13 - dVar9);
            }
            else {
              dVar9 = (double)(float)(dVar13 + dVar9);
            }
          }
          if (iVar1 == 1) {
            (**(code **)(*DAT_804863d8 + 0x24))((double)(float)(dVar14 * dVar9 + dVar8));
          }
          else {
            (**(code **)(*piVar6 + 0x24))((double)(float)(dVar14 * dVar9 + dVar8),piVar6);
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 2);
      }
    }
  }
  else if (iVar1 < 4) {
    iVar1 = *(int *)(param_9 + 0x48);
    if (*(int *)(iVar1 + 0xda4) == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = *(int *)(*(int *)(iVar1 + 0xda4) + 4);
    }
    if (iVar2 != 0xc) {
      FUN_800b31dc(iVar1,*(int *)(iVar1 + 0xed0));
    }
    *(undefined4 *)(param_9 + 0x4c) = 0;
    return 0;
  }
  return 1;
}



// ===== 80119a18 FUN_80119a18 =====

void FUN_80119a18(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if ((DAT_8057118c & 0x200) != 0) {
    puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x48) + 0x28))();
    local_18 = *puVar1;
    local_10 = puVar1[2];
    local_14 = (float)puVar1[1] + FLOAT_805741c4 + *(float *)(*(int *)(param_1 + 0x48) + 0xb4);
    FUN_80077890(&local_18);
  }
  return;
}



// ===== 80119aa4 FUN_80119aa4 =====

void FUN_80119aa4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(2);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 80119adc FUN_80119adc =====

void FUN_80119adc(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(2);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 80119b14 FUN_80119b14 =====

undefined4 * FUN_80119b14(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_8016172c(param_1 + 6);
  FUN_80161490(param_1 + 0x3a);
  FUN_80161490(param_1 + 0x94);
  FUN_80163efc(param_1 + 0xef);
  fVar2 = FLOAT_805741cc;
  fVar1 = FLOAT_805741c8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[0xfb] = 0;
  param_1[0xfa] = 0;
  param_1[0xfe] = 0xffffffff;
  param_1[0xff] = 0xffffffff;
  param_1[0x101] = 0;
  param_1[0xf7] = 1;
  param_1[0xf8] = fVar1;
  param_1[0xf9] = fVar2;
  return param_1;
}



// ===== 80119bac FUN_80119bac =====

int * FUN_80119bac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != (int *)0x0) {
    FUN_80119f2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80163f08((int)(param_9 + 0xef),-1);
    if (param_9 + 0x94 != (int *)0x0) {
      param_9[0xed] = (int)&DAT_80360450;
      FUN_8007ae84(param_9 + 0x94);
      if (param_9 + 0x94 != (int *)0x0) {
        FUN_8007ae30(param_9 + 0x94,0);
      }
    }
    if (param_9 + 0x3a != (int *)0x0) {
      param_9[0x93] = (int)&DAT_80360450;
      FUN_8007ae84(param_9 + 0x3a);
      if (param_9 + 0x3a != (int *)0x0) {
        FUN_8007ae30(param_9 + 0x3a,0);
      }
    }
    FUN_801617b8((int)(param_9 + 6),-1);
    if (0 < param_10) {
      FUN_80119adc((int)param_9);
    }
  }
  return param_9;
}



// ===== 80119c70 FUN_80119c70 =====

void FUN_80119c70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar3;
  undefined8 uVar4;
  char acStack_a0 [128];
  
  iVar1 = FUN_80119f24((int)param_9);
  if (iVar1 != 0) {
    FUN_8007ae84(param_9 + 0x3a);
    FUN_8007ae84(param_9 + 0x94);
    if (param_9[0xfd] != 0) {
      (**(code **)(param_9[0x39] + 0xc))(param_9 + 6);
      FUN_80161594();
      uVar4 = FUN_80161594();
      uVar4 = FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_80571250,*param_9,s_Gag_iHold_80339548,param_12,param_13,param_14,
                           param_15,param_16);
      piVar2 = (int *)FUN_801032a4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   &DAT_80571250,*param_9,s_Txt_iHold_80339552,param_12,param_13,
                                   param_14,param_15,param_16);
      uVar3 = 8;
      FUN_800f8734((uint)*(ushort *)(param_9 + 0x35),acStack_a0 + 0x80,8);
      uVar4 = FUN_802e4518(*piVar2,(int)(acStack_a0 + 0x80));
      uVar4 = FUN_80163f60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9 + 0xef,extraout_r4,uVar3,param_12,param_13,param_14,param_15,
                           param_16);
      FUN_80161b8c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 6),
                   extraout_r4_00,uVar3,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}



// ===== 80119d6c FUN_80119d6c =====

void FUN_80119d6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  if (param_9[0x101] == 0) {
    uVar1 = FUN_801bfb7c(2);
    piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                          (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
    uVar3 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_80571250,(int)piVar2,s_Icn_iHold_8033955c,param_12,param_13,param_14,
                         param_15,param_16);
    FUN_801614cc(param_9 + 0x3a);
    param_9[0x1b] = uVar3;
    param_9[0x30] = param_9 + 0x3a;
    FUN_801614cc(param_9 + 0x94);
    puVar6 = &DAT_80339538;
    local_28 = DAT_80339538;
    local_24 = DAT_8033953c;
    local_20 = DAT_80339540;
    local_1c = DAT_80339544;
    uVar3 = DAT_8033953c;
    uVar5 = DAT_80339538;
    uVar7 = FUN_80161708((int)(param_9 + 0x94),&local_28);
    iVar4 = FUN_800fe7c4((int)piVar2,s_top_idle_brlan_80339566);
    param_9[1] = iVar4;
    iVar4 = FUN_800fe848((int)piVar2,s_hold_L_80339575,(char *)0x0);
    param_9[3] = iVar4;
    iVar4 = FUN_800fe848((int)piVar2,s_hold_R_8033957c,(char *)0x0);
    param_9[2] = iVar4;
    iVar4 = FUN_800fe7c4((int)piVar2,s_top_point_brlan_80339583);
    param_9[4] = iVar4;
    iVar4 = FUN_800fe7c4((int)piVar2,s_top_swap_brlan_80339593);
    param_9[5] = iVar4;
    *param_9 = piVar2;
    param_9[0xee] = 0;
    uVar7 = FUN_800fed0c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar2,0
                         ,1,uVar3,uVar5,puVar6,param_15,param_16);
    uVar7 = FUN_800ff574(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_80163f48(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xef,
                 (int)piVar2,&DAT_80571250,uVar3,uVar5,puVar6,param_15,param_16);
    param_9[0xf2] = 0;
    param_9[0xfd] = 1;
    param_9[0x101] = 1;
  }
  return;
}



// ===== 80119edc FUN_80119edc =====

void FUN_80119edc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,0,param_10,
               param_12,param_13,param_14,param_15,param_16);
  param_9[0xfd] = param_10;
  return;
}



// ===== 80119f24 FUN_80119f24 =====

undefined4 FUN_80119f24(int param_1)

{
  return *(undefined4 *)(param_1 + 0x404);
}



// ===== 80119f2c FUN_80119f2c =====

void FUN_80119f2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*param_9 != 0) {
    *param_9 = 0;
  }
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xef,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80119f48 FUN_80119f48 =====

void FUN_80119f48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_8007ae84(param_9 + 0x3a);
  uVar1 = FUN_8011a35c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  if ((int *)*param_9 != (int *)0x0) {
    FUN_800fec80(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)*param_9,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (param_9[0xfd] != 0) {
    (**(code **)(param_9[0x39] + 0xc))(param_9 + 6);
  }
  return;
}



// ===== 80119fb0 FUN_80119fb0 =====

void FUN_80119fb0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x3f0) != 0) {
    return;
  }
  iVar1 = 0;
  if ((param_2 != *(int *)(param_1 + 0x3ec)) || (param_3 != *(int *)(param_1 + 1000))) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0x3f0) = iVar1;
  if (iVar1 == 0) {
    return;
  }
  FUN_8010a75c(-0x7fb46260,1);
  return;
}



// ===== 80119ffc FUN_80119ffc =====

void FUN_80119ffc(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3b8) = param_2;
  return;
}



// ===== 8011a004 FUN_8011a004 =====

void FUN_8011a004(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3dc) = param_2;
  return;
}



// ===== 8011a00c FUN_8011a00c =====

/* WARNING: Removing unreachable block (ram,0x8011a188) */
/* WARNING: Removing unreachable block (ram,0x8011a180) */
/* WARNING: Removing unreachable block (ram,0x8011a17c) */
/* WARNING: Removing unreachable block (ram,0x8011a178) */
/* WARNING: Removing unreachable block (ram,0x8011a170) */
/* WARNING: Removing unreachable block (ram,0x8011a16c) */

void FUN_8011a00c(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  bool bVar7;
  double dVar8;
  int local_98;
  int local_94;
  int local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  int local_68;
  int local_64;
  int local_60;
  float afStack_5c [3];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  
  if (param_1[0xf7] != 0) {
    FUN_800f8f10((int *)param_1[0xee],(int *)*param_1,0);
    if ((int *)param_1[0xee] != (int *)0x0) {
      pfVar5 = (float *)FUN_80100d88((int *)param_1[0xee]);
      FUN_80161e68((int)(param_1 + 6),pfVar5);
    }
    if (param_1[0xee] == 0) {
      return;
    }
    FUN_80100db8(&local_68,param_1[0xee]);
    param_1[0xf4] = local_68;
    param_1[0xf5] = local_64;
    param_1[0xf6] = local_60;
    return;
  }
  if (param_1[0xee] != 0) {
    FUN_80100db8(&local_74,param_1[0xee]);
    bVar7 = false;
    if ((((float)param_1[0xf4] != local_74) || ((float)param_1[0xf5] != local_70)) ||
       ((float)param_1[0xf6] != local_6c)) {
      bVar7 = true;
    }
    if (bVar7) {
      iVar6 = *(int *)(*param_1 + 0x10);
      local_50 = *(float *)(iVar6 + 0x90);
      local_4c = *(float *)(iVar6 + 0xa0);
      local_48 = *(float *)(iVar6 + 0xb0);
      local_38 = *(undefined4 *)(iVar6 + 0x84);
      local_34 = *(undefined4 *)(iVar6 + 0x88);
      local_30 = *(undefined4 *)(iVar6 + 0x8c);
      local_28 = *(undefined4 *)(iVar6 + 0x94);
      local_24 = *(undefined4 *)(iVar6 + 0x98);
      local_20 = *(undefined4 *)(iVar6 + 0x9c);
      local_18 = *(undefined4 *)(iVar6 + 0xa4);
      local_14 = *(undefined4 *)(iVar6 + 0xa8);
      local_10 = *(undefined4 *)(iVar6 + 0xac);
      local_2c = local_50;
      local_1c = local_4c;
      local_c = local_48;
      FUN_80100db8(&local_8c,param_1[0xee]);
      fVar1 = FLOAT_805741cc;
      local_80 = local_8c - local_50;
      local_7c = fStack_88 - local_4c;
      local_78 = local_84 - local_48;
      dVar8 = (double)(local_78 * local_78 + local_80 * local_80 + local_7c * local_7c);
      local_44 = local_80;
      local_40 = local_7c;
      local_3c = local_78;
      if (dVar8 <= (double)FLOAT_805741d0) {
        param_1[0xf8] = (int)FLOAT_805741c8;
        param_1[0xf9] = (int)fVar1;
      }
      else {
        dVar8 = thunk_FUN_80262c78(dVar8);
        fVar4 = FLOAT_805741e4;
        fVar3 = FLOAT_805741e0;
        fVar2 = FLOAT_805741d4 * (float)dVar8 * FLOAT_805741d8;
        fVar1 = FLOAT_805741dc * fVar2;
        param_1[0xf9] = (int)fVar2;
        param_1[0xf8] = (int)(fVar3 * -(fVar1 - (float)dVar8) * fVar4);
      }
      FUN_80100db8(&local_98,param_1[0xee]);
      param_1[0xf4] = local_98;
      param_1[0xf5] = local_94;
      param_1[0xf6] = local_90;
      goto LAB_8011a264;
    }
  }
  fVar1 = FLOAT_805741c8;
  bVar7 = (float)param_1[0xf9] + (float)param_1[0xf8] < FLOAT_805741c8;
  param_1[0xf9] = (int)((float)param_1[0xf9] + (float)param_1[0xf8]);
  if (bVar7) {
    param_1[0xf9] = (int)fVar1;
  }
  if (FLOAT_805741e8 < (float)param_1[0xf9]) {
    param_1[0xf9] = (int)FLOAT_805741e8;
  }
LAB_8011a264:
  FUN_800f905c(afStack_5c,param_1[0xee],(int *)*param_1,0);
  if (param_1[0xee] != 0) {
    FUN_80161e68((int)(param_1 + 6),afStack_5c);
  }
  return;
}



// ===== 8011a2ac FUN_8011a2ac =====

void FUN_8011a2ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,short *param_10)

{
  undefined8 uVar1;
  
  FUN_80004338(param_9 + 0xd4,(uint)param_10,4);
  uVar1 = FUN_80161a60(param_9 + 0x18);
  *(int *)(param_9 + 0xc0) = param_9 + 0xe8;
  *(undefined4 *)(param_9 + 0x3c8) = 1;
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (*param_10 == 0x2e8) {
    uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}



// ===== 8011a35c FUN_8011a35c =====

void FUN_8011a35c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  float local_28 [3];
  float local_1c [6];
  
  if (*(short *)(param_9 + 0xd4) != 0x2e8) {
    if (*(int *)(param_9 + 0x3c8) == 1) {
      FUN_80100db8(local_1c,*(undefined4 *)(param_9 + 0x3b8));
      if ((double)local_1c[0] < (double)FLOAT_805741c8) {
        *(undefined4 *)(param_9 + 0x3c8) = 2;
        uVar1 = FUN_800ff574((double)local_1c[0],param_2,param_3,param_4,param_5,param_6,param_7,
                             param_8);
        FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    else if (*(int *)(param_9 + 0x3c8) == 2) {
      FUN_80100db8(local_28,*(undefined4 *)(param_9 + 0x3b8));
      if ((double)FLOAT_805741c8 <= (double)local_28[0]) {
        *(undefined4 *)(param_9 + 0x3c8) = 1;
        uVar1 = FUN_800ff574((double)local_28[0],param_2,param_3,param_4,param_5,param_6,param_7,
                             param_8);
        FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
  }
  return;
}



// ===== 8011a424 FUN_8011a424 =====

void FUN_8011a424(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80161ac4(param_9 + 0x18);
  *(undefined2 *)(param_9 + 0xd4) = 0x2e8;
  *(undefined1 *)(param_9 + 0xd6) = 0;
  *(undefined1 *)(param_9 + 0xd7) = 0;
  *(undefined4 *)(param_9 + 0x3c8) = 0;
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 8011a4a8 FUN_8011a4a8 =====

void FUN_8011a4a8(int param_1)

{
  *(int *)(param_1 + 0xc0) = param_1 + 0x250;
  return;
}



// ===== 8011a4b4 FUN_8011a4b4 =====

int FUN_8011a4b4(int param_1)

{
  return param_1 + 0x18;
}



// ===== 8011a4bc FUN_8011a4bc =====

undefined * FUN_8011a4bc(void)

{
  return &DAT_8036274c;
}



// ===== 8011a4c8 FUN_8011a4c8 =====

undefined * FUN_8011a4c8(void)

{
  return &DAT_80362864;
}



// ===== 8011a4d4 FUN_8011a4d4 =====

undefined4 FUN_8011a4d4(void)

{
  DAT_80571274 = 0;
  DAT_80571278 = 0;
  DAT_8057127c = 1;
  FUN_8000443c(-0x7fb43d00,0,0x40);
  FUN_8000443c(-0x7fb43cc0,0,0x40);
  FUN_8025e7c0(-0x7fb43d00,DAT_805707f4);
  FUN_8025e7c0(-0x7fb43cc0,DAT_805707f8);
  DAT_80571270 = 0;
  return 1;
}



// ===== 8011a564 FUN_8011a564 =====

undefined4 FUN_8011a564(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_80571280;
  if (DAT_80571280 != 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar2,iVar1);
    }
    DAT_80571274 = 0;
    DAT_80571280 = 0;
  }
  DAT_804bc298 = 0;
  DAT_804bc29c = 0;
  DAT_804bc2a0 = 0;
  DAT_804bc2a4 = 0;
  DAT_804bc2b0 = 0;
  DAT_804bc2b4 = 0;
  DAT_804bc2b8 = 0;
  DAT_804bc2bc = 0;
  DAT_804bc2c0 = 0;
  DAT_804bc2c4 = 0;
  DAT_804bc2c8 = 0;
  DAT_804bc2cc = 0;
  FUN_8000443c(-0x7fb43d30,0,8);
  DAT_804bc2d8 = 0;
  DAT_804bc2dc = 0;
  DAT_8057127c = 0;
  return 1;
}



// ===== 8011a668 FUN_8011a668 =====

bool FUN_8011a668(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    DAT_80571270 = 1;
    DAT_804bc298 = DAT_80571274;
    DAT_804bc29c = FUN_800826f8();
    DAT_804bc2a0 = 1;
    DAT_804bc2a4 = DAT_805707f0;
    FUN_80038970(-0x7fb43d68);
    DAT_80571278 = 2;
  }
  uVar1 = FUN_800389ac();
  if (uVar1 == 0) {
    *param_1 = DAT_804bc2ac;
    *param_2 = DAT_804bc2a8;
    DAT_80571278 = 0;
    FUN_80043e8c(1);
    DAT_80571270 = 0;
  }
  return uVar1 == 0;
}



// ===== 8011a740 FUN_8011a740 =====

undefined4 FUN_8011a740(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar4;
  undefined4 uVar3;
  uint uVar5;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    iVar1 = DAT_804bc29c;
    DAT_80571270 = 1;
    DAT_804bc2b0 = DAT_80571274;
    piVar2 = (int *)FUN_800545e4();
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        uVar5 = FUN_80040cd8(*piVar2,iVar1,piVar2[3],piVar2 + 6);
      }
      else {
        uVar5 = FUN_80094e80((int)(piVar2 + 9),0x20,iVar1);
      }
    }
    else {
      uVar5 = FUN_80040db8(*piVar2,iVar1,piVar2[3],piVar2 + 6);
    }
    DAT_804bc2b4 = DAT_804bc29c;
    DAT_804bc2b8 = uVar5;
    FUN_8000443c(uVar5,0,4);
    FUN_800825cc(uVar5);
    DAT_804bc2bc = 0;
    DAT_804bc2c0 = DAT_805707f0;
    DAT_804bc2c4 = 0;
    DAT_804bc2c8 = &DAT_804bc300;
    DAT_804bc2cc = &DAT_804bc340;
    FUN_800389c4(-0x7fb43d50);
    DAT_80571278 = 5;
  }
  bVar4 = FUN_80038a3c();
  if (bVar4) {
    uVar3 = 0;
  }
  else {
    FUN_800825bc(DAT_804bc2b8);
    uVar5 = DAT_804bc2b8;
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,uVar5);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),uVar5);
      }
    }
    else {
      FUN_80040e98(*piVar2,uVar5);
    }
    DAT_804bc2b8 = 0;
    *param_1 = DAT_804bc2dc;
    *param_2 = DAT_804bc2d8;
    DAT_80571278 = 0;
    FUN_80043e8c(1);
    DAT_80571270 = 0;
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 8011a924 FUN_8011a924 =====

undefined4 FUN_8011a924(int param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    iVar3 = DAT_804bc29c;
    DAT_80571270 = 1;
    DAT_804bc2b0 = DAT_80571274;
    piVar1 = (int *)FUN_800545e4();
    if (iVar3 == 0) {
      DAT_804bc2e4 = 0;
    }
    else if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        DAT_804bc2e4 = FUN_80040cd8(*piVar1,iVar3,piVar1[3],piVar1 + 6);
      }
      else {
        DAT_804bc2e4 = FUN_80094e80((int)(piVar1 + 9),0x20,iVar3);
      }
    }
    else {
      DAT_804bc2e4 = FUN_80040db8(*piVar1,iVar3,piVar1[3],piVar1 + 6);
    }
    DAT_804bc2e0 = DAT_804bc29c;
    DAT_804bc2e8 = 0;
    DAT_804bc2ec = DAT_805707f0;
    FUN_80038a7c(-0x7fb43d20);
    DAT_80571278 = 4;
  }
  else if (DAT_80571278 == 4) {
    uVar2 = FUN_80038ab4();
    if (uVar2 == 0) {
      *param_3 = DAT_804bc2f0;
      if (DAT_804bc2f0 != 0) {
        FUN_80043e8c(1);
        DAT_80571270 = 0;
        return 1;
      }
      DAT_804bc2b8 = DAT_804bc2e4;
      DAT_804bc2b4 = DAT_804bc29c;
      iVar3 = FUN_80082660(DAT_804bc2e4,param_1);
      iVar4 = FUN_80082678();
      FUN_800825dc(iVar3 + param_1 * iVar4);
      DAT_804bc2bc = 0;
      DAT_804bc2c0 = DAT_805707f0;
      DAT_804bc2c4 = 0;
      DAT_804bc2c8 = &DAT_804bc300;
      DAT_804bc2cc = &DAT_804bc340;
      FUN_800389c4(-0x7fb43d50);
      DAT_80571278 = 3;
    }
  }
  else if ((DAT_80571278 == 3) && (bVar5 = FUN_80038a3c(), !bVar5)) {
    FUN_800825bc(DAT_804bc2b8);
    uVar2 = DAT_804bc2b8;
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,uVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),uVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,uVar2);
    }
    DAT_804bc2b8 = 0;
    *param_2 = DAT_804bc2dc;
    *param_3 = DAT_804bc2d8;
    DAT_80571278 = 0;
    FUN_80043e8c(1);
    DAT_80571270 = 0;
    return 1;
  }
  return 0;
}



// ===== 8011ab98 FUN_8011ab98 =====

undefined4 FUN_8011ab98(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    iVar3 = DAT_804bc29c;
    DAT_80571270 = 1;
    piVar1 = (int *)FUN_800545e4();
    if (iVar3 == 0) {
      DAT_804bc2e4 = 0;
    }
    else if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        DAT_804bc2e4 = FUN_80040cd8(*piVar1,iVar3,piVar1[3],piVar1 + 6);
      }
      else {
        DAT_804bc2e4 = FUN_80094e80((int)(piVar1 + 9),0x20,iVar3);
      }
    }
    else {
      DAT_804bc2e4 = FUN_80040db8(*piVar1,iVar3,piVar1[3],piVar1 + 6);
    }
    DAT_804bc2e0 = DAT_804bc29c;
    DAT_804bc2e8 = 0;
    DAT_804bc2ec = DAT_805707f0;
    FUN_80038a7c(-0x7fb43d20);
    DAT_80571278 = 4;
  }
  uVar2 = FUN_80038ab4();
  if (uVar2 == 0) {
    *param_2 = DAT_804bc2f0;
    DAT_80571278 = 0;
    if (DAT_804bc2f0 == 0) {
      iVar3 = FUN_800825bc(DAT_804bc2e4);
      iVar4 = FUN_80082678();
      FUN_8008252c(iVar3 + param_1 * iVar4);
    }
    uVar2 = DAT_804bc2e4;
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,uVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),uVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,uVar2);
    }
    FUN_80043e8c(1);
    uVar5 = 1;
    DAT_80571270 = 0;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}



// ===== 8011ad78 FUN_8011ad78 =====

undefined4 FUN_8011ad78(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    iVar1 = DAT_804bc29c;
    DAT_80571270 = 1;
    piVar2 = (int *)FUN_800545e4();
    if (iVar1 == 0) {
      DAT_804bc2e4 = 0;
    }
    else if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        DAT_804bc2e4 = FUN_80040cd8(*piVar2,iVar1,piVar2[3],piVar2 + 6);
      }
      else {
        DAT_804bc2e4 = FUN_80094e80((int)(piVar2 + 9),0x20,iVar1);
      }
    }
    else {
      DAT_804bc2e4 = FUN_80040db8(*piVar2,iVar1,piVar2[3],piVar2 + 6);
    }
    DAT_804bc2e8 = 0;
    DAT_804bc2ec = DAT_805707f0;
    DAT_804bc2e0 = DAT_804bc29c;
    FUN_80038a7c(-0x7fb43d20);
    DAT_80571278 = 6;
  }
  uVar3 = FUN_80038ab4();
  if (uVar3 == 0) {
    *param_1 = DAT_804bc2f0;
    DAT_80571278 = 0;
    if (DAT_804bc2f0 == 0) {
      FUN_800825bc(DAT_804bc2e4);
    }
    uVar3 = DAT_804bc2e4;
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        FUN_80040e98(*piVar2,uVar3);
      }
      else {
        FUN_80094ec0((int)(piVar2 + 9),uVar3);
      }
    }
    else {
      FUN_80040e98(*piVar2,uVar3);
    }
    FUN_80043e8c(1);
    uVar4 = 1;
    DAT_80571270 = 0;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 8011af38 FUN_8011af38 =====

undefined4 FUN_8011af38(int *param_1)

{
  bool bVar2;
  undefined4 uVar1;
  
  if (DAT_80571278 == 0) {
    FUN_80043e8c(0);
    DAT_80571270 = 1;
    DAT_804bc2f4 = 0;
    DAT_804bc2f8 = DAT_805707f0;
    FUN_80038acc(-0x7fb43d0c);
    DAT_80571278 = 7;
  }
  bVar2 = FUN_80038b40();
  if (bVar2) {
    uVar1 = 0;
  }
  else {
    *param_1 = DAT_804bc2fc;
    if (DAT_804bc2fc == 0) {
      FUN_800c91dc(-0x7fb62080);
    }
    DAT_80571278 = 0;
    FUN_80043e8c(1);
    DAT_80571270 = 0;
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8011aff4 FUN_8011aff4 =====

int FUN_8011aff4(void)

{
  char cVar1;
  
  cVar1 = FUN_80038b80(0);
  return (int)cVar1;
}



// ===== 8011b01c FUN_8011b01c =====

undefined4
FUN_8011b01c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,int param_11,int *param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(DAT_80571280,param_10);
  if (DAT_80571274 == 0) {
    if (DAT_80571278 == 0) {
      piVar2 = (int *)FUN_800545e4();
      param_12 = (int *)0x0;
      param_13 = 0xffffffff;
      param_11 = param_9;
      uVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           0x37e,param_9,0,0xffffffff);
      DAT_80571278 = 1;
      param_1 = extraout_f1;
    }
    DAT_80571280 = (int)((ulonglong)uVar4 >> 0x20);
    if (param_9 == 0) {
      iVar3 = FUN_80050c04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                           (int)uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
      if (iVar3 == 0) {
        DAT_80571278 = 0;
        DAT_80571274 = FUN_80045be0(DAT_80571280);
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      FUN_80050c04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar4,
                   param_11,param_12,param_13,param_14,param_15,param_16);
      DAT_80571278 = 0;
      DAT_80571274 = FUN_80045be0(DAT_80571280);
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8011b0e4 FUN_8011b0e4 =====

undefined4 * FUN_8011b0e4(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_803628c8;
  FUN_8000443c((int)(param_1 + 4),0xff,0x10);
  param_1[3] = 0;
  return param_1;
}



// ===== 8011b138 FUN_8011b138 =====

void FUN_8011b138(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_8011b288(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  DAT_80571198 = DAT_80571198 | 0xfff;
  return;
}



// ===== 8011b220 FUN_8011b220 =====

void FUN_8011b220(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((((-1 < param_2) && (param_2 < 4)) &&
      (iVar2 = param_1 + param_2 * 4, *(int *)(iVar2 + 0x10) < 0)) &&
     (iVar1 = FUN_8010a75c(-0x7fb46260,param_3), -1 < iVar1)) {
    *(int *)(iVar2 + 0x10) = iVar1;
  }
  return;
}



// ===== 8011b288 FUN_8011b288 =====

void FUN_8011b288(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  iVar1 = *(int *)(iVar2 + 0x10);
  if (-1 < iVar1) {
    FUN_801206f4(-0x7fb46180,iVar1);
    *(undefined4 *)(iVar2 + 0x10) = 0xffffffff;
  }
  return;
}



// ===== 8011b2d8 FUN_8011b2d8 =====

/* WARNING: Removing unreachable block (ram,0x8011b45c) */
/* WARNING: Removing unreachable block (ram,0x8011b454) */
/* WARNING: Removing unreachable block (ram,0x8011b2f0) */
/* WARNING: Removing unreachable block (ram,0x8011b2e8) */

void FUN_8011b2d8(int param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  uint uStack_3c;
  
  iVar4 = DAT_805710e0 * 0x6d0;
  local_4c = *(float *)(&DAT_803d1a08 + iVar4);
  local_48 = *(float *)(&DAT_803d1a0c + iVar4);
  local_44 = *(float *)(&DAT_803d1a10 + iVar4);
  FUN_802343a4(&local_4c,(float *)(&DAT_803d19fc + iVar4),&local_4c);
  bVar1 = false;
  local_48 = FLOAT_805741f8;
  if ((FLOAT_805741f8 == local_4c) && (FLOAT_805741f8 == local_44)) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_4c,&local_4c);
  }
  uStack_3c = FUN_800adf14(param_1,-100,100);
  fVar3 = local_44;
  fVar2 = local_4c;
  uStack_3c = uStack_3c ^ 0x80000000;
  local_40 = 0x43300000;
  dVar6 = (double)((FLOAT_80574204 *
                   FLOAT_805741fc *
                   ((float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80574210) /
                   FLOAT_80574200)) / FLOAT_80574208);
  dVar5 = FUN_80262704(dVar6);
  dVar7 = (double)(float)dVar5;
  dVar5 = FUN_80262b10(dVar6);
  local_4c = (float)((double)fVar2 * dVar7 + (double)(float)((double)fVar3 * (double)(float)dVar5));
  local_44 = (float)((double)fVar2 * -(double)(float)dVar5 + (double)(float)((double)fVar3 * dVar7))
  ;
  FUN_80234380(&local_4c,(float *)(&DAT_803d19fc + iVar4),&local_4c);
  *param_2 = local_4c;
  param_2[1] = local_48;
  param_2[2] = local_44;
  return;
}



// ===== 8011b480 FUN_8011b480 =====

void FUN_8011b480(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = *param_1;
  uVar1 = -param_1[1] | param_1[1];
  if (iVar3 == 100) {
    iVar3 = 1;
    iVar6 = 2;
    do {
      uVar2 = 1 << iVar3 + -1;
      uVar4 = DAT_80571198 & ~uVar2;
      if ((int)uVar1 < 0) {
        uVar4 = DAT_80571198 | uVar2;
      }
      uVar2 = uVar4 & ~(1 << iVar3);
      if ((int)uVar1 < 0) {
        uVar2 = uVar4 | 1 << iVar3;
      }
      uVar4 = 1 << iVar3 + 1;
      uVar5 = uVar2 & ~uVar4;
      if ((int)uVar1 < 0) {
        uVar5 = uVar2 | uVar4;
      }
      uVar2 = 1 << iVar3 + 2;
      uVar4 = uVar5 & ~uVar2;
      if ((int)uVar1 < 0) {
        uVar4 = uVar5 | uVar2;
      }
      uVar2 = 1 << iVar3 + 3;
      uVar5 = uVar4 & ~uVar2;
      if ((int)uVar1 < 0) {
        uVar5 = uVar4 | uVar2;
      }
      uVar2 = 1 << iVar3 + 4;
      DAT_80571198 = uVar5 & ~uVar2;
      if ((int)uVar1 < 0) {
        DAT_80571198 = uVar5 | uVar2;
      }
      iVar3 = iVar3 + 6;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    return;
  }
  if (0xc < iVar3) {
    return;
  }
  uVar2 = 1 << iVar3 + -1;
  uVar4 = DAT_80571198 & ~uVar2;
  if ((int)uVar1 < 0) {
    uVar4 = DAT_80571198 | uVar2;
  }
  DAT_80571198 = uVar4;
  return;
}



// ===== 8011b594 FUN_8011b594 =====

undefined4 FUN_8011b594(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  local_30 = FLOAT_805741f8;
  local_34 = FLOAT_805741f8;
  local_38 = FLOAT_805741f8;
  if (param_2 == 0xea) {
    uVar1 = countLeadingZeros(*param_3);
    DAT_804b9e08 = uVar1 >> 5;
    uVar1 = *param_3;
    iVar2 = FUN_80097da4();
    *(uint *)(*(int *)(iVar2 + 0x4c) + 0x24) = uVar1;
  }
  else if (param_2 < 0xea) {
    if (param_2 == 0x6c) {
      if (DAT_804b9dfc != (int *)0x0) {
        FUN_802f5fd8(DAT_804b9dfc,0);
      }
      DAT_804b9dbc = 0xffffffff;
    }
    else if (param_2 < 0x6c) {
      if (param_2 == 0x68) {
        FUN_8011b288(param_1,*param_3);
      }
      else if (param_2 < 0x68) {
        if (param_2 == 0x66) {
          return 2;
        }
        if (param_2 < 0x66) {
          if (param_2 < 0x65) {
            return 2;
          }
          FUN_8010a75c(-0x7fb46260,*param_3);
        }
        else {
          FUN_8011b2d8(param_3[3],&local_38);
          FUN_8011b220(param_1,*param_3,param_3[1]);
        }
      }
      else if (param_2 == 0x6a) {
        if (DAT_804b9e64 != 0) {
          return 1;
        }
      }
      else if (param_2 < 0x6a) {
        FUN_8010a924(-0x7fb46260,*param_3);
      }
      else {
        FUN_8011f1e0((double)FLOAT_80574218,-0x7fb46250,*param_3);
      }
    }
    else if (param_2 == 0xd1) {
      local_38 = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - DOUBLE_80574210);
      uStack_1c = param_3[3] ^ 0x80000000;
      local_34 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574210);
      uStack_24 = param_3[4] ^ 0x80000000;
      local_30 = (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210);
      FUN_8010a794(-0x7fb46260,*param_3,&local_38);
    }
    else if (param_2 < 0xd1) {
      if (param_2 < 0xd0) {
        if (0x6d < param_2) {
          return 2;
        }
        uStack_24 = *param_3 ^ 0x80000000;
        uStack_1c = param_3[1] ^ 0x80000000;
        iVar2 = (int)(FLOAT_8057421c *
                     (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574210));
        local_18 = (longlong)iVar2;
        if (DAT_804b9dfc != (int *)0x0) {
          FUN_802f7194((double)(((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210) /
                                FLOAT_80574200) * DAT_804b9e00),(int)DAT_804b9dfc,iVar2);
        }
      }
      else {
        FUN_8011b480((int *)param_3);
      }
    }
    else if (param_2 < 0xe9) {
      if (0xd2 < param_2) {
        return 2;
      }
      local_38 = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_80574210);
      uStack_24 = param_3[4] ^ 0x80000000;
      local_34 = (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210);
      uStack_1c = param_3[5] ^ 0x80000000;
      local_30 = (float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574210);
      FUN_8010a794(-0x7fb46260,*param_3,&local_38);
      FUN_8011b220(param_1,*param_3,param_3[1]);
    }
    else {
      uStack_24 = *param_3 ^ 0x80000000;
      if (DAT_804b9dfc != (int *)0x0) {
        FUN_802f7194((double)(((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210) /
                              FLOAT_80574200) * DAT_804b9e00),(int)DAT_804b9dfc,0);
      }
    }
  }
  else if (param_2 != 0x149) {
    if (param_2 < 0x149) {
      if (param_2 == 0x12e) {
        FUN_8010a5cc();
      }
      else if (param_2 < 0x12e) {
        if (param_2 == 0xef) {
          iVar2 = FUN_80097da4();
          if (*(int *)(*(int *)(iVar2 + 0x4c) + 0x24) == 0) {
            iVar2 = FUN_80097da4();
            *(undefined4 *)(*(int *)(iVar2 + 0x4c) + 0x2c) = 1;
          }
        }
        else {
          if (0xee < param_2) {
            return 2;
          }
          if (param_2 < 0xee) {
            return 2;
          }
          FUN_801cadb0((int *)&DAT_804bc030,-1);
        }
      }
      else if (param_2 < 0x148) {
        if (0x12f < param_2) {
          return 2;
        }
        FUN_801cadb0((int *)&DAT_804bc030,-1);
      }
      else {
        FUN_8011ea94(-0x7fb461ec,1);
      }
    }
    else if (param_2 == 0x177) {
      DAT_804b9e08 = 0;
      iVar2 = FUN_80097da4();
      *(undefined4 *)(*(int *)(iVar2 + 0x4c) + 0x28) = 1;
    }
    else if (param_2 < 0x177) {
      if (param_2 != 0x14b) {
        return 2;
      }
      uStack_1c = *param_3 ^ 0x80000000;
      uStack_24 = param_3[1] ^ 0x80000000;
      iVar2 = (int)(FLOAT_8057421c *
                   (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80574210));
      local_18 = (longlong)iVar2;
      if (DAT_804bb728 != 0) {
        FUN_802f7194((double)(((float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574210) /
                              FLOAT_80574200) * DAT_804bb72c),DAT_804bb728,iVar2);
      }
    }
    else {
      if (param_2 != 0x17b) {
        return 2;
      }
      FUN_8010a91c(-0x7fb46260,*param_3);
    }
  }
  return 0;
}



// ===== 8011ba1c FUN_8011ba1c =====

int FUN_8011ba1c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  return param_3 * 0x5a0 + param_5 + param_4 * 0x3c + param_1 * 0x2a300 + param_2 * 0xa8c0;
}



// ===== 8011ba50 FUN_8011ba50 =====

void FUN_8011ba50(int param_1,int param_2)

{
  FUN_8011ba1c((uint)DAT_80492820,(uint)DAT_80492821,(uint)DAT_80492823,param_1,param_2);
  return;
}



// ===== 8011ba70 FUN_8011ba70 =====

void FUN_8011ba70(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = (uint)DAT_80492823;
  uVar4 = (uint)DAT_80492821;
  uVar5 = (uint)DAT_80492820;
  uVar1 = FUN_800a51f8(0x14,0xffffffff);
  uVar2 = FUN_800a51f8(0x13,0xffffffff);
  FUN_8011ba1c(uVar5,uVar4,uVar3,uVar2,uVar1);
  return;
}



// ===== 8011baf4 FUN_8011baf4 =====

undefined4 FUN_8011baf4(int param_1,int param_2,int param_3)

{
  if ((param_2 < param_1) && (param_1 <= param_3)) {
    return 1;
  }
  return 0;
}



// ===== 8011bb14 FUN_8011bb14 =====

undefined4 * FUN_8011bb14(undefined4 *param_1)

{
  FUN_8011bb44(param_1);
  return param_1;
}



// ===== 8011bb44 FUN_8011bb44 =====

void FUN_8011bb44(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  return;
}



// ===== 8011bb54 FUN_8011bb54 =====

uint FUN_8011bb54(uint *param_1)

{
  return *param_1 >> 0x1f ^ 1;
}



// ===== 8011bb64 FUN_8011bb64 =====

undefined4 * FUN_8011bb64(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  
  FUN_800efd28(param_1);
  puVar2 = param_1 + 3;
  *param_1 = &DAT_803628f4;
  do {
    FUN_8011bb14(puVar2);
    fVar1 = FLOAT_80574220;
    puVar2 = puVar2 + 2;
  } while (puVar2 < param_1 + 0x13);
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = fVar1;
  param_1[0x17] = 1;
  return param_1;
}



// ===== 8011bbf0 FUN_8011bbf0 =====

void FUN_8011bbf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x4c);
  uVar1 = FUN_8011ba70();
  if ((0 < iVar2) && (*(int *)(param_1 + 0x54) != 0)) {
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  return;
}



// ===== 8011bc48 FUN_8011bc48 =====

void FUN_8011bc48(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  iVar1 = iVar2 / 100 + (iVar2 >> 0x1f);
  iVar1 = FUN_8011ba50(iVar1 - (iVar1 >> 0x1f),iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -100);
  FUN_8011baf4(iVar1,*param_1,param_1[1]);
  return;
}



// ===== 8011bcb0 FUN_8011bcb0 =====

uint FUN_8011bcb0(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  
  iVar4 = *param_2;
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  uVar2 = param_2[3];
  iVar1 = FUN_80097da4();
  if ((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80574228) <=
      *(float *)(*(int *)(iVar1 + 0x2c) + 0x58)) {
    dVar6 = FUN_800a4630(iVar4);
    if (dVar6 <= (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80574228))
    {
      uVar2 = FUN_8014d8ac(uVar2);
      uVar2 = (-uVar2 | uVar2) >> 0x1f;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8011bd78 FUN_8011bd78 =====

void FUN_8011bd78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined8 extraout_f1_00;
  undefined4 in_stack_ffffffe8;
  
  if ((*(int *)(param_9 + 0x50) == 0) &&
     (iVar1 = FUN_80097da4(), *(int *)(*(int *)(iVar1 + 0x4c) + 0x14) == 0)) {
    iVar1 = FUN_8011ba70();
    iVar5 = *(int *)(param_9 + 0x4c);
    if (iVar1 != iVar5) {
      uVar8 = FUN_800a6fcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,10,
                           FUN_8011bc48,2,iVar5,iVar1,in_r9,in_r10,in_stack_ffffffe8);
      uVar3 = 2;
      iVar4 = iVar1;
      uVar8 = FUN_800a6fcc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,10,
                           FUN_8011bc48,2,iVar5,iVar1,in_r9,in_r10,in_stack_ffffffe8);
      puVar7 = (uint *)(param_9 + 0xc);
      iVar6 = 0;
      do {
        uVar2 = FUN_8011bb54(puVar7);
        if ((uVar2 != 0) && ((int)puVar7[1] <= iVar1)) {
          FUN_800a6dcc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x44,*puVar7,
                       uVar3,iVar5,iVar4,in_r9,in_r10);
          FUN_800a6dcc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x44,*puVar7,
                       uVar3,iVar5,iVar4,in_r9,in_r10);
          uVar8 = FUN_8011bb44(puVar7);
        }
        iVar6 = iVar6 + 1;
        puVar7 = puVar7 + 2;
      } while (iVar6 < 8);
      if ((*(int *)(param_9 + 0x5c) != 0) &&
         ((iVar1 = FUN_800a70b0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x5b
                                ,FUN_8011bcb0,0,iVar5,iVar4,in_r9,in_r10,in_stack_ffffffe8),
          iVar1 != 0 ||
          (iVar1 = FUN_800a70b0(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,
                                param_8,0,0x5b,FUN_8011bcb0,0,iVar5,iVar4,in_r9,in_r10,
                                in_stack_ffffffe8), iVar1 != 0)))) {
        *(undefined4 *)(param_9 + 0x5c) = 0;
      }
      FUN_8011bbf0(param_9);
    }
  }
  return;
}



// ===== 8011beec FUN_8011beec =====

undefined4 FUN_8011beec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = FUN_8011ba70();
  iVar4 = *(int *)(param_1 + 0x4c);
  if (iVar4 < iVar1) {
    piVar5 = &DAT_803628e8;
    for (iVar3 = 0; iVar3 < DAT_80570800; iVar3 = iVar3 + 1) {
      iVar2 = FUN_8011ba50(*piVar5,0);
      iVar2 = FUN_8011baf4(iVar2,iVar4,iVar1);
      if (iVar2 != 0) {
        return 1;
      }
      piVar5 = piVar5 + 1;
    }
  }
  return 0;
}



// ===== 8011bf98 FUN_8011bf98 =====

void FUN_8011bf98(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = FUN_8011beec(param_1);
  if (iVar3 != 0) {
    FUN_8014da48(1);
  }
  fVar2 = FLOAT_80574220;
  if (DAT_805706e0 == 4) {
    fVar1 = *(float *)(param_1 + 0x58);
    if (*(int *)(DAT_8057110c + 0xc) == 0xd) {
      fVar2 = FLOAT_80574230;
      if (FLOAT_80574230 <= fVar1) {
        fVar2 = fVar1 + FLOAT_80574234;
      }
      *(float *)(param_1 + 0x58) = fVar2;
    }
    else if (FLOAT_80574230 <= fVar1) {
      *(undefined4 *)(param_1 + 0x5c) = 1;
      *(float *)(param_1 + 0x58) = fVar2;
    }
  }
  return;
}



// ===== 8011c034 FUN_8011c034 =====

void FUN_8011c034(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = (uint *)(param_1 + 0xc);
  do {
    uVar1 = FUN_8011bb54(puVar3);
    if (uVar1 == 0) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 2;
  } while (iVar4 < 8);
  if (iVar4 != 8) {
    *puVar3 = *param_2;
    uVar1 = param_2[1];
    iVar4 = (int)uVar1 / 100 + ((int)uVar1 >> 0x1f);
    iVar4 = FUN_8011ba1c(0,0,0,iVar4 - (iVar4 >> 0x1f),uVar1 + (iVar4 - (iVar4 >> 0x1f)) * -100);
    iVar2 = FUN_8011ba70();
    puVar3[1] = iVar2 + iVar4;
  }
  return;
}



// ===== 8011c0f4 FUN_8011c0f4 =====

void FUN_8011c0f4(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(param_1 + 0xc);
  do {
    if (*param_2 < 0) {
      FUN_8011bb44(piVar1);
    }
    else if (*param_2 == *piVar1) {
      FUN_8011bb44(piVar1);
      return;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 2;
  } while (iVar2 < 8);
  return;
}



// ===== 8011c174 FUN_8011c174 =====

undefined4 FUN_8011c174(int param_1,int param_2,uint *param_3)

{
  if (param_2 == 0xff) {
    FUN_8011c0f4(param_1,(int *)param_3);
  }
  else {
    if ((0xfe < param_2) || (param_2 < 0xfe)) {
      return 2;
    }
    FUN_8011c034(param_1,param_3);
  }
  return 0;
}



// ===== 8011c1cc FUN_8011c1cc =====

undefined4 * FUN_8011c1cc(undefined4 *param_1)

{
  FUN_802ee6f0(param_1);
  param_1[4] = 0;
  FUN_8011c338((int)param_1);
  return param_1;
}



// ===== 8011c20c FUN_8011c20c =====

int FUN_8011c20c(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_8011c338(param_1), 0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8011c2b4 FUN_8011c2b4 =====

void FUN_8011c2b4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 8011c338 FUN_8011c338 =====

void FUN_8011c338(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar2);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar2);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar2);
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// ===== 8011c3e0 FUN_8011c3e0 =====

uint FUN_8011c3e0(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  ushort uVar7;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar9;
  undefined2 uVar8;
  int iVar10;
  int iVar11;
  
  piVar1 = (int *)(**(code **)(*param_3 + 0xc))(param_3,0,param_2,0);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    param_1[5] = param_4;
    FUN_802ee708(param_1,piVar1);
    uVar7 = FUN_802ee818((int)param_1);
    if (uVar7 == 0) {
      param_1[6] = 1;
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          puVar3 = (uint *)FUN_80040cd8(*piVar1,4,piVar1[3],piVar1 + 6);
        }
        else {
          puVar3 = (uint *)FUN_80094e80((int)(piVar1 + 9),0x20,4);
        }
      }
      else {
        puVar3 = (uint *)FUN_80040db8(*piVar1,4,piVar1[3],piVar1 + 6);
      }
      param_1[4] = (int)puVar3;
      uVar2 = (**(code **)(*(int *)param_1[5] + 0x18))((int *)param_1[5],param_1,param_3);
      *puVar3 = uVar2;
      uVar2 = (-uVar2 | uVar2) >> 0x1f;
    }
    else {
      param_1[6] = (uint)uVar7;
      iVar4 = FUN_802ee834((int)param_1);
      iVar11 = *(int *)(param_1[5] + 0x14);
      iVar10 = param_1[6] << 2;
      piVar1 = (int *)FUN_800545e4();
      if (iVar10 == 0) {
        puVar5 = (undefined4 *)0x0;
      }
      else if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          puVar5 = (undefined4 *)FUN_80040cd8(*piVar1,iVar10,piVar1[3],piVar1 + 6);
        }
        else {
          puVar5 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,iVar10);
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_80040db8(*piVar1,iVar10,piVar1[3],piVar1 + 6);
      }
      param_1[4] = (int)puVar5;
      for (iVar10 = 0; iVar10 < (int)(uint)uVar7; iVar10 = iVar10 + 1) {
        puVar6 = FUN_802e5528(iVar11,iVar4);
        if (puVar6 == (undefined4 *)0x0) {
          return 0;
        }
        bVar9 = FUN_802ee854((int)param_1);
        uVar8 = FUN_802ee988(param_1,puVar6,(uint)bVar9);
        piVar1 = (int *)(**(code **)(*(int *)param_1[5] + 0x10))();
        *puVar5 = piVar1;
        (**(code **)(*piVar1 + 0x10))(piVar1,param_1[1],param_3,uVar8);
        iVar4 = iVar4 + 0x14;
        puVar5 = puVar5 + 1;
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 8011c62c FUN_8011c62c =====

void FUN_8011c62c(double param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_2 + 0x10);
  for (iVar2 = 0; iVar2 < *(int *)(param_2 + 0x18); iVar2 = iVar2 + 1) {
    *(float *)(*piVar1 + 0x10) = (float)param_1;
  }
  return;
}



// ===== 8011c654 FUN_8011c654 =====

double FUN_8011c654(int param_1)

{
  float fVar1;
  ushort uVar2;
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    fVar1 = FLOAT_80574238;
  }
  else {
    uVar2 = FUN_802edcd8(**(int **)(param_1 + 0x10));
    fVar1 = (float)((double)CONCAT44(0x43300000,(uint)uVar2) - DOUBLE_80574240);
  }
  return (double)fVar1;
}



// ===== 8011c6a8 FUN_8011c6a8 =====

void FUN_8011c6a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  ushort uVar3;
  undefined4 *puVar2;
  byte bVar4;
  undefined4 extraout_r4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 in_stack_ffffffc8;
  
  (**(code **)(**(int **)(param_9 + 0x14) + 0x24))();
  iVar1 = FUN_802ee834(param_9);
  iVar10 = *(int *)(*(int *)(param_9 + 0x14) + 0x14);
  uVar3 = FUN_8011c79c(param_9);
  puVar9 = *(undefined4 **)(param_9 + 0x10);
  for (iVar8 = 0; iVar8 < (int)(uint)uVar3; iVar8 = iVar8 + 1) {
    puVar2 = FUN_802e5528(iVar10,iVar1);
    bVar4 = FUN_802ee854(param_9);
    pcVar5 = (char *)(uint)bVar4;
    uVar6 = 0;
    uVar12 = FUN_802efee4(puVar2,*puVar9,pcVar5,0);
    for (puVar11 = (undefined4 *)puVar2[4]; puVar11 != puVar2 + 4; puVar11 = (undefined4 *)*puVar11)
    {
      if (puVar11 == (undefined4 *)0x0) {
        pcVar5 = s_NW4R_Pointer_must_not_be_NULL__p_80360700;
        FUN_802e41c0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700,uVar6,
                     in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      }
      iVar7 = puVar11[2];
      uVar12 = FUN_8011da7c(iVar7);
      uVar12 = FUN_8011daac(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar7,
                            extraout_r4,pcVar5,uVar6,in_r7,in_r8,in_r9,in_r10);
    }
    iVar1 = iVar1 + 0x14;
    puVar9 = puVar9 + 1;
  }
  return;
}



// ===== 8011c79c FUN_8011c79c =====

undefined2 FUN_8011c79c(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_802ee818(param_1);
  }
  return uVar1;
}



// ===== 8011c7d0 FUN_8011c7d0 =====

uint FUN_8011c7d0(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x18) < 1) {
    return 0;
  }
  uVar1 = FUN_802edce4(**(int **)(param_1 + 0x10));
  return uVar1;
}



// ===== 8011c7f4 FUN_8011c7f4 =====

int FUN_8011c7f4(int param_1)

{
  *(undefined4 *)(param_1 + 0x34) = 0;
  FUN_8011c82c(param_1);
  return param_1;
}



// ===== 8011c82c FUN_8011c82c =====

void FUN_8011c82c(int param_1)

{
  FUN_8011c20c(*(int *)(param_1 + 0x34),1);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_8000443c(param_1,0,0x30);
  return;
}



// ===== 8011c87c FUN_8011c87c =====

uint FUN_8011c87c(char *param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((int)*param_1);
  return uVar1 >> 5;
}



// ===== 8011c890 FUN_8011c890 =====

void FUN_8011c890(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_802550d4(param_4);
  uVar2 = 0x2f;
  if (uVar1 < 0x30) {
    uVar2 = uVar1;
  }
  FUN_8025bdf4(param_1,param_4,uVar2);
  *(undefined1 *)(param_1 + uVar2) = 0;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return;
}



// ===== 8011c8fc FUN_8011c8fc =====

double FUN_8011c8fc(int param_1)

{
  double dVar1;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    return (double)FLOAT_80574248;
  }
  dVar1 = FUN_8011c654(*(int *)(param_1 + 0x34));
  return dVar1;
}



// ===== 8011c914 FUN_8011c914 =====

void FUN_8011c914(double param_1,int param_2)

{
  FUN_8011c62c(param_1,*(int *)(param_2 + 0x34));
  return;
}



// ===== 8011c91c FUN_8011c91c =====

void FUN_8011c91c(int param_1)

{
  FUN_8011c7d0(*(int *)(param_1 + 0x34));
  return;
}



// ===== 8011c924 FUN_8011c924 =====

void FUN_8011c924(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  uVar1 = FUN_8011d9c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x30),0,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  FUN_8011c6a8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x34));
  FUN_8011d380(*(int *)(param_9 + 0x30));
  return;
}



// ===== 8011c968 FUN_8011c968 =====

void FUN_8011c968(int param_1)

{
  FUN_8011d3b4(*(int *)(param_1 + 0x30));
  return;
}



// ===== 8011c970 FUN_8011c970 =====

undefined4 * FUN_8011c970(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[0x269] = &DAT_80362910;
  FUN_802ef1c4(param_1 + 6);
  FUN_802ed980(param_1 + 0x34);
  puVar1 = param_1 + 0x4f;
  do {
    FUN_8011c7f4((int)puVar1);
    puVar1 = puVar1 + 0xe;
  } while (puVar1 < param_1 + 0x20f);
  param_1[5] = 0;
  param_1[0x32] = 0;
  FUN_8011ca88(param_1);
  return param_1;
}



// ===== 8011c9f8 FUN_8011c9f8 =====

undefined4 * FUN_8011c9f8(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x269] = &DAT_80362910;
    FUN_8011ca88(param_1);
    FUN_802ed9f4((int)(param_1 + 0x34),-1);
    if (param_1 != (undefined4 *)0xffffffe8) {
      if (param_1 + 0xf != (int *)0x0) {
        FUN_802dea2c(param_1 + 0xf,0);
      }
      FUN_802eef60((int)(param_1 + 6),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8011ca88 FUN_8011ca88 =====

void FUN_8011ca88(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  DAT_80571d40 = param_1 + 1;
  piVar4 = (int *)param_1[0x32];
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4,1);
  }
  param_1[0x32] = 0;
  param_1[0x49] = 0;
  param_1[0x33] = 0;
  FUN_8000443c((int)(param_1 + 0x25d),0,0x30);
  fVar3 = FLOAT_80574254;
  fVar2 = FLOAT_80574250;
  fVar1 = FLOAT_80574248;
  param_1[0x4c] = FLOAT_8057424c;
  param_1[0x4e] = fVar1;
  param_1[0x4a] = fVar2;
  param_1[0x4b] = fVar3;
  iVar5 = FUN_8011dba8((int)param_1);
  if (*(int *)(iVar5 + 0x20) != 0) {
    iVar5 = FUN_8011dba8((int)param_1);
    FUN_802ef29c(iVar5);
  }
  puVar6 = param_1 + 0x4f;
  iVar5 = 0;
  do {
    FUN_8011c82c((int)puVar6);
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0xe;
  } while (iVar5 < 0x20);
  if (param_1[5] != 0) {
    FUN_8026cddc(*param_1);
    piVar4 = (int *)param_1[0x20f];
    iVar5 = param_1[5];
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        FUN_80040e98(*piVar4,iVar5);
      }
      else {
        FUN_80094ec0((int)(piVar4 + 9),iVar5);
      }
    }
    else {
      FUN_80040e98(*piVar4,iVar5);
    }
    *param_1 = 0;
    param_1[5] = 0;
  }
  param_1[0x20f] = 0;
  DAT_80571d40 = (undefined4 *)0x0;
  return;
}



// ===== 8011cbe4 FUN_8011cbe4 =====

int FUN_8011cbe4(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (FUN_802e5858(), 0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8011cc90 FUN_8011cc90 =====

void FUN_8011cc90(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_1);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_1);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_1);
  }
  return;
}



// ===== 8011cd14 FUN_8011cd14 =====

undefined4
FUN_8011cd14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            uint *param_9,undefined4 param_10,uint *param_11,uint *param_12,uint param_13,
            int param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar4;
  int iVar3;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar7 = param_13;
  iVar3 = param_14;
  FUN_802e4254(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  uVar8 = FUN_8011ca88(param_9);
  param_9[0x20f] = param_13;
  iVar1 = FUN_8011cdcc(param_9,param_14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar5 = param_11;
    puVar6 = param_12;
    bVar4 = FUN_8011ceac(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                         param_10,(int)param_11,param_12,uVar7,iVar3,param_15,param_16);
    if (bVar4) {
      iVar3 = FUN_8011d008(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)param_9,param_11,puVar5,puVar6,uVar7,iVar3,param_15,param_16);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_8025bd34(param_9 + 0x25d,param_12);
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 8011cdcc FUN_8011cdcc =====

undefined4 FUN_8011cdcc(uint *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[0x20f];
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      uVar1 = FUN_80040cd8(*piVar3,param_2,piVar3[3],piVar3 + 6);
    }
    else {
      uVar1 = FUN_80094e80((int)(piVar3 + 9),0x20,param_2);
    }
  }
  else {
    uVar1 = FUN_80040db8(*piVar3,param_2,piVar3[3],piVar3 + 6);
  }
  param_1[5] = uVar1;
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = FUN_8026cd2c(uVar1,param_2,0);
    *param_1 = uVar1;
    if (uVar1 == 0) {
      uVar2 = 0;
    }
    else {
      FUN_8026d4b0((int *)(param_1 + 1),uVar1,4);
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 8011ceac FUN_8011ceac =====

bool FUN_8011ceac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_9 + 0x124) = param_10;
  uVar4 = param_12;
  iVar1 = FUN_8011dba8(param_9);
  FUN_802ef220(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
               *(int **)(param_9 + 0x124),param_11,uVar4,param_13,param_14,param_15,param_16);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x20,piVar2[3],piVar2 + 6);
    }
    else {
      puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x20);
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x20,piVar2[3],piVar2 + 6);
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_802e5818(puVar3);
    *puVar3 = &DAT_80362920;
  }
  *(undefined4 **)(param_9 + 200) = puVar3;
  piVar2 = (int *)FUN_8011dba8(param_9);
  uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,0,param_12,0);
  DAT_80571d40 = param_9 + 4;
  iVar1 = FUN_8011dba8(param_9);
  piVar2 = (int *)FUN_8011d534(param_9);
  iVar1 = (**(code **)(*piVar2 + 0xc))(piVar2,uVar4,iVar1);
  if (iVar1 != 0) {
    DAT_80571d40 = 0;
  }
  return iVar1 != 0;
}



// ===== 8011d000 FUN_8011d000 =====

int FUN_8011d000(int param_1)

{
  return param_1 + 0x974;
}



// ===== 8011d008 FUN_8011d008 =====

undefined4
FUN_8011d008(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint *puVar2;
  int aiStack_68 [3];
  uint *local_5c;
  int aiStack_58 [4];
  uint auStack_48 [8];
  int aiStack_28 [8];
  
  iVar1 = FUN_80275974(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x124),aiStack_28,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  if (iVar1 != 0) {
    FUN_8025bd34(auStack_48,param_10);
    FUN_8025be38((int)auStack_48,-0x7fcc6a00);
    puVar2 = (uint *)FUN_802761b0((int)aiStack_28,(char *)auStack_48,aiStack_58);
    while (puVar2 != (uint *)0x0) {
      iVar1 = FUN_8027622c(aiStack_58,aiStack_68);
      if (iVar1 == 0) {
        return 1;
      }
      puVar2 = FUN_8011d0cc(param_9,local_5c);
    }
  }
  return 0;
}



// ===== 8011d0cc FUN_8011d0cc =====

uint * FUN_8011d0cc(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  
  puVar5 = (uint *)(param_1 + 0x13c);
  iVar4 = 0;
  do {
    uVar1 = FUN_8011c87c((char *)puVar5);
    if (uVar1 != 0) break;
    iVar2 = FUN_8025beb0(puVar5,param_2);
    if (iVar2 == 0) {
      FUN_8011c82c((int)puVar5);
      break;
    }
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0xe;
  } while (iVar4 < 0x20);
  if (iVar4 == 0x20) {
    puVar5 = (uint *)0x0;
  }
  else {
    DAT_80571d40 = param_1 + 4;
    piVar3 = FUN_8011d2a0(param_1,param_2);
    DAT_80571d40 = 0;
    if (piVar3 == (int *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      FUN_8011c890((int)puVar5,param_1,piVar3,(int)param_2);
    }
  }
  return puVar5;
}



// ===== 8011d1ac FUN_8011d1ac =====

char * FUN_8011d1ac(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  
  if (param_2 < 0x20) {
    pcVar1 = (char *)(param_1 + param_2 * 0x38 + 0x13c);
    uVar2 = FUN_8011c87c(pcVar1);
    if (uVar2 != 0) {
      pcVar1 = (char *)0x0;
    }
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}



// ===== 8011d208 FUN_8011d208 =====

uint * FUN_8011d208(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_2 == (uint *)0x0) {
    puVar1 = (uint *)0x0;
  }
  else {
    puVar1 = (uint *)(param_1 + 0x13c);
    iVar4 = 0;
    do {
      uVar2 = FUN_8011c87c((char *)puVar1);
      if (uVar2 == 0) {
        iVar3 = FUN_8025beb0(puVar1,param_2);
        if (iVar3 == 0) break;
        puVar1 = puVar1 + 0xe;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x20);
    if (iVar4 == 0x20) {
      puVar1 = (uint *)0x0;
    }
  }
  return puVar1;
}



// ===== 8011d2a0 FUN_8011d2a0 =====

int * FUN_8011d2a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1c,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8011c1cc(piVar1);
  }
  iVar2 = FUN_8011d534(param_1);
  piVar3 = (int *)FUN_8011dba8(param_1);
  FUN_8011c3e0(piVar1,param_2,piVar3,iVar2);
  return piVar1;
}



// ===== 8011d380 FUN_8011d380 =====

void FUN_8011d380(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8011d534(param_1);
  (**(code **)(*piVar1 + 0x38))(piVar1,0);
  return;
}



// ===== 8011d3b4 FUN_8011d3b4 =====

void FUN_8011d3b4(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  
  FUN_8011d43c(param_1);
  iVar5 = FUN_8011d7dc(param_1);
  piVar6 = (int *)FUN_8011d534(param_1);
  (**(code **)(*piVar6 + 0x34))(piVar6,iVar5);
  FUN_8011d4d8(param_1);
  fVar4 = FLOAT_80574254;
  fVar3 = FLOAT_80574250;
  fVar2 = FLOAT_8057424c;
  fVar1 = FLOAT_80574248;
  *(float *)(param_1 + 0x134) = FLOAT_8057424c;
  *(float *)(param_1 + 0x130) = fVar2;
  *(float *)(param_1 + 0x128) = fVar3;
  *(float *)(param_1 + 300) = fVar4;
  *(float *)(param_1 + 0x138) = fVar1;
  return;
}



// ===== 8011d43c FUN_8011d43c =====

void FUN_8011d43c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  thunk_FUN_80250e3c(0);
  FUN_80044e3c(0,0,3);
  FUN_8004e22c(0);
  FUN_8004ca7c(0);
  FUN_8004d6a8((undefined4 *)(param_1 + 0x840));
  iVar1 = FUN_8011d7dc(param_1);
  FUN_8011dbb0(param_1,iVar1);
  iVar1 = FUN_8011d7dc(param_1);
  piVar2 = (int *)FUN_8011d534(param_1);
  (**(code **)(*piVar2 + 0x30))(piVar2,iVar1);
  return;
}



// ===== 8011d4d8 FUN_8011d4d8 =====

void FUN_8011d4d8(int param_1)

{
  thunk_FUN_80250e3c(2);
  FUN_80044e3c(1,1,3);
  FUN_8004e22c(1);
  FUN_8004d368((int *)(param_1 + 0x840),0);
  FUN_8004ca7c(1);
  return;
}



// ===== 8011d534 FUN_8011d534 =====

undefined4 FUN_8011d534(int param_1)

{
  return *(undefined4 *)(param_1 + 200);
}



// ===== 8011d53c FUN_8011d53c =====

void FUN_8011d53c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8011db50(param_1,param_2);
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  FUN_8011ddbc(param_1);
  return;
}



// ===== 8011d574 FUN_8011d574 =====

void FUN_8011d574(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  float local_28;
  float local_24;
  undefined4 local_20;
  
  iVar1 = FUN_8011ddbc(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_8011ddbc(param_1);
    local_28 = *(float *)(iVar1 + 0x2c);
    local_24 = *(float *)(iVar1 + 0x30);
    local_20 = *(undefined4 *)(iVar1 + 0x34);
    FUN_8011d7e4(&local_28,&local_24);
    if (param_2 != (float *)0x0) {
      *param_2 = local_28;
    }
    if (param_3 != (float *)0x0) {
      *param_3 = local_24;
    }
  }
  return;
}



// ===== 8011d60c FUN_8011d60c =====

undefined4 FUN_8011d60c(int param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8011ddbc(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8011ddbc(param_1);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x44);
    }
    if (*param_3 != FLOAT_80574248) {
      *param_3 = *(float *)(iVar1 + 0x48);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8011d694 FUN_8011d694 =====

undefined4 FUN_8011d694(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8011ddbc(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8011ddbc(param_1);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x40);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8011d6f8 FUN_8011d6f8 =====

/* WARNING: Removing unreachable block (ram,0x8011d778) */
/* WARNING: Removing unreachable block (ram,0x8011d770) */
/* WARNING: Removing unreachable block (ram,0x8011d710) */
/* WARNING: Removing unreachable block (ram,0x8011d708) */

undefined4 FUN_8011d6f8(double param_1,double param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8011ddbc(param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (DAT_80571100 == 1) {
      param_1 = (double)(float)(param_1 * (double)FLOAT_80574258);
    }
    iVar1 = FUN_8011ddbc(param_3);
    *(float *)(iVar1 + 0x4c) = (float)param_1;
    *(float *)(iVar1 + 0x50) = (float)param_2;
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8011d794 FUN_8011d794 =====

undefined1 FUN_8011d794(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  
  iVar1 = FUN_8011ddbc(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8011ddbc(param_1);
    uVar2 = *(undefined1 *)(iVar1 + 0xb8);
  }
  return uVar2;
}



// ===== 8011d7dc FUN_8011d7dc =====

int FUN_8011d7dc(int param_1)

{
  return param_1 + 0xd0;
}



// ===== 8011d7e4 FUN_8011d7e4 =====

void FUN_8011d7e4(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = FLOAT_80574254;
  *param_1 = *param_1 + FLOAT_80574250;
  *param_2 = fVar1 - *param_2;
  return;
}



// ===== 8011d808 FUN_8011d808 =====

void FUN_8011d808(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = FLOAT_80574254;
  *param_1 = *param_1 - FLOAT_80574250;
  *param_2 = fVar1 - *param_2;
  return;
}



// ===== 8011d82c FUN_8011d82c =====

void FUN_8011d82c(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,float *param_6)

{
  int extraout_r4;
  float local_48;
  float local_44 [3];
  float local_38 [3];
  float local_2c;
  float local_28;
  float local_24;
  
  FUN_80255a0c();
  FUN_802e45a4(local_38 + 2,extraout_r4);
  local_38[1] = 0.0;
  local_44[2] = local_38[2];
  local_38[0] = local_2c;
  local_44[1] = 0.0;
  local_48 = local_28;
  local_44[0] = local_24;
  FUN_80042474(local_44 + 2,(float *)(extraout_r4 + 0x84),local_44 + 2);
  FUN_80042474(&local_48,(float *)(extraout_r4 + 0x84),&local_48);
  FUN_8011d7e4(local_44 + 2,local_38);
  FUN_8011d7e4(&local_48,local_44);
  if (param_3 != (float *)0x0) {
    *param_3 = local_44[2];
  }
  if (param_4 != (float *)0x0) {
    *param_4 = local_38[0];
  }
  if (param_5 != (float *)0x0) {
    *param_5 = ABS(local_48 - local_44[2]);
  }
  if (param_6 != (float *)0x0) {
    *param_6 = ABS(local_44[0] - local_38[0]);
  }
  FUN_80255a58();
  return;
}



// ===== 8011d94c FUN_8011d94c =====

void FUN_8011d94c(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_8011ddbc(param_1);
  FUN_8011d82c(param_1,uVar1,param_2,param_3,param_4,param_5);
  return;
}



// ===== 8011d9a4 FUN_8011d9a4 =====

void FUN_8011d9a4(double param_1,double param_2,int param_3)

{
  *(float *)(param_3 + 0x130) = (float)param_1;
  *(float *)(param_3 + 0x134) = (float)param_2;
  return;
}



// ===== 8011d9b0 FUN_8011d9b0 =====

void FUN_8011d9b0(double param_1,int param_2)

{
  *(float *)(param_2 + 0x138) = (float)param_1;
  return;
}



// ===== 8011d9b8 FUN_8011d9b8 =====

void FUN_8011d9b8(double param_1,double param_2,int param_3)

{
  *(float *)(param_3 + 0x128) = (float)param_1;
  *(float *)(param_3 + 300) = (float)param_2;
  return;
}



// ===== 8011d9c4 FUN_8011d9c4 =====

void FUN_8011d9c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_stack_ffffffd8;
  
  if (param_10 == 0) {
    iVar1 = FUN_8011d534(param_9);
    param_10 = *(int *)(iVar1 + 0x10);
  }
  if (param_10 != 0) {
    for (puVar2 = *(undefined4 **)(param_10 + 0x14); puVar2 != (undefined4 *)(param_10 + 0x14);
        puVar2 = (undefined4 *)*puVar2) {
      if (puVar2 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      if (puVar2 + -1 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360514,0x193,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      *(byte *)((int)puVar2 + 0xb7) = *(byte *)((int)puVar2 + 0xb7) & 0xfe;
      param_1 = FUN_8011d9c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,(int)(puVar2 + -1),param_11,param_12,param_13,param_14,param_15,
                             param_16);
    }
  }
  return;
}



// ===== 8011da7c FUN_8011da7c =====

void FUN_8011da7c(int param_1)

{
  while( true ) {
    if (param_1 == 0) {
      return;
    }
    *(byte *)(param_1 + 0xbb) = *(byte *)(param_1 + 0xbb) & 0xfe | 1;
    if (*(int *)(param_1 + 0xc) == 0) break;
    param_1 = *(int *)(param_1 + 0xc);
  }
  return;
}



// ===== 8011daac FUN_8011daac =====

void FUN_8011daac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 *puVar1;
  undefined4 in_stack_ffffffd8;
  
  if (param_9 != 0) {
    puVar1 = *(undefined4 **)(param_9 + 0x14);
    *(byte *)(param_9 + 0xbb) = *(byte *)(param_9 + 0xbb) & 0xfe | 1;
    for (; puVar1 != (undefined4 *)(param_9 + 0x14); puVar1 = (undefined4 *)*puVar1) {
      if (puVar1 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604c0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_803604e4,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
        param_10 = extraout_r4;
      }
      if (puVar1 + -1 == (undefined4 *)0x0) {
        param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803604f0;
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360514,0x193,
                               s_NW4R_Pointer_must_not_be_NULL__p_803604f0,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
        param_10 = extraout_r4_00;
      }
      param_1 = FUN_8011daac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)(puVar1 + -1),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4_01;
    }
  }
  return;
}



// ===== 8011db50 FUN_8011db50 =====

undefined4 FUN_8011db50(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_8011d534(param_1);
  piVar2 = *(int **)(iVar1 + 0x10);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,param_2,1);
  }
  return uVar3;
}



// ===== 8011dba8 FUN_8011dba8 =====

int FUN_8011dba8(int param_1)

{
  return param_1 + 0x18;
}



// ===== 8011dbb0 FUN_8011dbb0 =====

void FUN_8011dbb0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float local_c0;
  float local_bc;
  float local_b8;
  float afStack_b0 [12];
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float afStack_50 [17];
  
  if (DAT_80571288 == '\0') {
    iVar3 = FUN_8011d534(param_1);
    FUN_802e619c(&DAT_804bc390,iVar3);
    FUN_802551b8(&DAT_804bc390,FUN_800fe6a4,(undefined4 *)&DAT_804bc380);
    DAT_80571288 = '\x01';
  }
  FUN_802342e8((double)DAT_804bc394,(double)DAT_804bc39c,(double)DAT_804bc390,(double)DAT_804bc398,
               (double)FLOAT_8057128c,(double)FLOAT_80570808,afStack_50);
  FUN_802543b0(afStack_50,1);
  FUN_80233740(&local_80);
  local_bc = *(float *)(param_1 + 0x134);
  local_c0 = *(float *)(param_1 + 0x130);
  local_b8 = FLOAT_8057424c;
  FUN_80233d2c((double)local_c0,(double)local_bc,(double)FLOAT_8057424c,&local_80,&local_80);
  FUN_802f01bc((double)FLOAT_80574248,(double)FLOAT_80574248,
               (double)(FLOAT_8057425c * *(float *)(param_1 + 0x138)),afStack_b0);
  FUN_802337a0(&local_80,afStack_b0,&local_80);
  local_c0 = *(float *)(param_1 + 0x128);
  local_bc = *(float *)(param_1 + 300);
  local_b8 = FLOAT_80574248;
  FUN_8011d808(&local_c0,&local_bc);
  FUN_80233cb8((double)local_c0,(double)local_bc,(double)local_b8,&local_80,&local_80);
  fVar2 = FLOAT_80574260;
  fVar1 = FLOAT_8057424c;
  if (DAT_80571100 == 1) {
    *(byte *)(param_2 + 0x50) = *(byte *)(param_2 + 0x50) | 0x20;
    *(float *)(param_2 + 0x44) = fVar2;
    *(float *)(param_2 + 0x48) = fVar1;
  }
  else {
    *(byte *)(param_2 + 0x50) = *(byte *)(param_2 + 0x50) & 0xdf;
  }
  *(float *)(param_2 + 0x34) = DAT_804bc390;
  *(float *)(param_2 + 0x38) = DAT_804bc394;
  *(float *)(param_2 + 0x3c) = DAT_804bc398;
  *(float *)(param_2 + 0x40) = DAT_804bc39c;
  *(float *)(param_2 + 4) = local_80;
  *(undefined4 *)(param_2 + 8) = local_7c;
  *(undefined4 *)(param_2 + 0xc) = local_78;
  *(undefined4 *)(param_2 + 0x10) = local_74;
  *(undefined4 *)(param_2 + 0x14) = local_70;
  *(undefined4 *)(param_2 + 0x18) = local_6c;
  *(undefined4 *)(param_2 + 0x1c) = local_68;
  *(undefined4 *)(param_2 + 0x20) = local_64;
  *(undefined4 *)(param_2 + 0x24) = local_60;
  *(undefined4 *)(param_2 + 0x28) = local_5c;
  *(undefined4 *)(param_2 + 0x2c) = local_58;
  *(undefined4 *)(param_2 + 0x30) = local_54;
  return;
}



// ===== 8011ddbc FUN_8011ddbc =====

undefined4 FUN_8011ddbc(int param_1)

{
  return *(undefined4 *)(param_1 + 0xcc);
}



// ===== 8011ddc4 FUN_8011ddc4 =====

void FUN_8011ddc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = FUN_8011ddbc(param_9);
  if (iVar1 == 0) {
    *(undefined4 *)(param_9 + 0xcc) = 0;
  }
  else {
    iVar1 = FUN_8011ddbc(param_9);
    for (puVar2 = *(undefined4 **)(iVar1 + 0x14); puVar2 != (undefined4 *)(iVar1 + 0x14);
        puVar2 = (undefined4 *)*puVar2) {
      if (param_10 < 1) {
        if (puVar2 == (undefined4 *)0x0) {
          param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 s_LinkList_h_803604e4,0x23d,
                                 s_NW4R_Pointer_must_not_be_NULL__p_803604c0,param_12,param_13,
                                 param_14,param_15,param_16,in_stack_ffffffe8);
        }
        if (puVar2 + -1 == (undefined4 *)0x0) {
          FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
        }
        *(undefined4 **)(param_9 + 0xcc) = puVar2 + -1;
        return;
      }
      param_10 = param_10 + -1;
    }
  }
  return;
}



// ===== 8011de94 FUN_8011de94 =====

undefined4
FUN_8011de94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,int param_10,uint *param_11,uint *param_12,int param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  puVar4 = (uint *)&DAT_804bc3b0;
  iVar3 = 0;
  do {
    uVar1 = FUN_800a63f8((int)(puVar4 + 0x26a));
    if (uVar1 != 0) break;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 0x26f;
  } while (iVar3 < 4);
  if (iVar3 == 4) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_800a6034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         puVar4 + 0x26a,param_9,param_10);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar5 = extraout_f1;
      iVar3 = thunk_FUN_800a63d4((int)(puVar4 + 0x26a));
      uVar2 = FUN_8011cd14(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4,
                           iVar3,param_11,param_12,(uint)param_9,param_13,param_15,param_16);
    }
  }
  return uVar2;
}



// ===== 8011df4c FUN_8011df4c =====

uint * FUN_8011df4c(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined *puVar5;
  
  puVar5 = &DAT_804bc3b0;
  puVar4 = (uint *)0x0;
  iVar3 = 0;
  while( true ) {
    uVar2 = FUN_8011d534((int)puVar5);
    uVar1 = countLeadingZeros(uVar2);
    if ((uVar1 >> 5 == 0) && (puVar4 = FUN_8011d208((int)puVar5,param_1), puVar4 != (uint *)0x0))
    break;
    iVar3 = iVar3 + 1;
    puVar5 = puVar5 + 0x9bc;
    if (3 < iVar3) {
      return puVar4;
    }
  }
  return puVar4;
}



// ===== 8011dfdc FUN_8011dfdc =====

undefined * FUN_8011dfdc(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  
  puVar6 = &DAT_804bc3b0;
  iVar5 = 0;
  do {
    uVar2 = FUN_8011d534((int)puVar6);
    uVar1 = countLeadingZeros(uVar2);
    if (uVar1 >> 5 == 0) {
      puVar3 = (uint *)FUN_8011d000((int)puVar6);
      iVar4 = FUN_8025beb0(puVar3,param_1);
      if (iVar4 == 0) {
        return puVar6;
      }
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x9bc;
  } while (iVar5 < 4);
  return (undefined *)0x0;
}



// ===== 8011e068 FUN_8011e068 =====

void FUN_8011e068(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar6 = (undefined4 *)&DAT_804bc3b0;
  iVar5 = 0;
  do {
    uVar2 = FUN_8011d534((int)puVar6);
    uVar1 = countLeadingZeros(uVar2);
    if (uVar1 >> 5 == 0) {
      puVar3 = (uint *)FUN_8011d000((int)puVar6);
      iVar4 = FUN_8025beb0(puVar3,param_1);
      if (iVar4 == 0) {
        FUN_800a62cc(puVar6 + 0x26a);
        FUN_8011ca88(puVar6);
        return;
      }
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + 0x26f;
  } while (iVar5 < 4);
  return;
}



// ===== 8011e100 FUN_8011e100 =====

void FUN_8011e100(void)

{
  FUN_80255624(-0x7fb43c50,FUN_8011e158,FUN_8011e190,0x9bc,4);
  FUN_802551b8(0,&LAB_8011e1f8,(undefined4 *)&DAT_804bc3a0);
  return;
}



// ===== 8011e158 FUN_8011e158 =====

undefined4 * FUN_8011e158(undefined4 *param_1)

{
  FUN_8011c970(param_1);
  FUN_800a5f50(param_1 + 0x26a);
  return param_1;
}



// ===== 8011e190 FUN_8011e190 =====

undefined4 * FUN_8011e190(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800a5f8c(param_1 + 0x26a,-1);
    FUN_8011c9f8(param_1,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8011e214 FUN_8011e214 =====

undefined4 * FUN_8011e214(undefined4 *param_1,uint *param_2)

{
  *param_1 = &DAT_80362960;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_8000443c((int)(param_1 + 1),0,0x10);
  if (param_2 != (uint *)0x0) {
    FUN_8025bd34(param_1 + 1,param_2);
  }
  return param_1;
}



// ===== 8011e288 FUN_8011e288 =====

void FUN_8011e288(int param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  *(int *)(param_2 + 0x18) = param_1;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) != 0) {
    *(int *)(*(int *)(param_1 + 0x14) + 0x18) = param_2;
  }
  *(int *)(param_1 + 0x14) = param_2;
  return;
}



// ===== 8011e2b4 FUN_8011e2b4 =====

void FUN_8011e2b4(int *param_1)

{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x10))();
  *(int *)(param_1[5] + 0x18) = param_1[6];
  *(int *)(param_1[6] + 0x14) = param_1[5];
  param_1[5] = 0;
  param_1[6] = 0;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return;
}



// ===== 8011e378 FUN_8011e378 =====

undefined4 * FUN_8011e378(undefined4 *param_1)

{
  FUN_8011e214(param_1 + 1,(uint *)0x0);
  FUN_8011e214(param_1 + 8,(uint *)0x0);
  param_1[7] = param_1 + 8;
  *param_1 = 0;
  param_1[0xd] = param_1 + 1;
  return param_1;
}



// ===== 8011e3d4 FUN_8011e3d4 =====

void FUN_8011e3d4(undefined4 *param_1,int *param_2)

{
  *param_1 = param_2;
                    /* WARNING: Could not recover jumptable at 0x8011e3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 8))(param_2);
  return;
}



// ===== 8011e3f0 FUN_8011e3f0 =====

void FUN_8011e3f0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[7];
  while (piVar2 != param_1 + 8) {
    piVar1 = (int *)piVar2[6];
    FUN_8011e2b4(piVar2);
    piVar2 = piVar1;
  }
  *param_1 = 0;
  param_1[7] = param_1 + 8;
  param_1[0xd] = param_1 + 1;
  return;
}



// ===== 8011e45c FUN_8011e45c =====

void FUN_8011e45c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = 0;
  if (param_2 < 1) {
    return;
  }
  if (8 < param_2) {
    bVar1 = false;
    if ((-1 < param_2) && (param_2 < 0x7fffffff)) {
      bVar1 = true;
    }
    if ((bVar1) && (uVar4 = param_2 - 1U >> 3, 0 < param_2 + -8)) {
      do {
        iVar3 = iVar3 + 8;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  iVar2 = param_2 - iVar3;
  if (param_2 <= iVar3) {
    return;
  }
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



// ===== 8011e4f4 FUN_8011e4f4 =====

int FUN_8011e4f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return -1;
  }
  iVar1 = -1;
  iVar3 = 0;
  for (iVar2 = *(int *)(param_1 + 0x1c); iVar2 != param_1 + 0x20; iVar2 = *(int *)(iVar2 + 0x18)) {
    if (param_2 == iVar2) {
      iVar1 = iVar3;
    }
    iVar3 = iVar3 + 1;
  }
  return iVar1;
}



// ===== 8011e538 FUN_8011e538 =====

void FUN_8011e538(int *param_1)

{
  FUN_8011e4f4((int)param_1,*param_1);
  return;
}



// ===== 8011e540 FUN_8011e540 =====

void FUN_8011e540(undefined4 *param_1,int *param_2)

{
  (**(code **)(*(int *)*param_1 + 0x10))();
  *param_1 = param_2;
  (**(code **)(*param_2 + 8))(param_2);
  return;
}



// ===== 8011e5a0 FUN_8011e5a0 =====

void FUN_8011e5a0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8011e45c(param_1,param_2);
  FUN_8011e540(param_1,piVar1);
  return;
}



// ===== 8011e5d8 FUN_8011e5d8 =====

undefined4 FUN_8011e5d8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((int *)*param_1 == (int *)0x0) ||
     (iVar1 = (**(code **)(*(int *)*param_1 + 0xc))(), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x10))();
    FUN_8011e3f0(param_1);
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8011e658 FUN_8011e658 =====

void FUN_8011e658(int param_1,int param_2)

{
  FUN_8011e288(param_1 + 0x20,param_2);
  return;
}



// ===== 8011e660 FUN_8011e660 =====

undefined4 * FUN_8011e660(undefined4 *param_1)

{
  float fVar1;
  undefined *puVar2;
  
  param_1[2] = &DAT_803629e8;
  puVar2 = FUN_8004f57c();
  *param_1 = puVar2;
  puVar2 = FUN_8004f588();
  param_1[1] = puVar2;
  param_1[2] = &DAT_803629d4;
  FUN_8011e378(param_1 + 4);
  fVar1 = FLOAT_80574268;
  param_1[0x14] = 0;
  param_1[3] = 0xffffffff;
  param_1[0x13] = fVar1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return param_1;
}



// ===== 8011e6dc FUN_8011e6dc =====

void FUN_8011e6dc(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_803629c0;
  }
  FUN_8011e658(param_1 + 0x10,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_803629ac;
  }
  FUN_8011e658(param_1 + 0x10,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80362998;
  }
  FUN_8011e658(param_1 + 0x10,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8011e214(piVar1,(uint *)0x0);
    piVar1[7] = param_1;
    *piVar1 = (int)&DAT_80362984;
  }
  FUN_8011e658(param_1 + 0x10,(int)piVar1);
  FUN_8011e3d4((undefined4 *)(param_1 + 0x10),piVar1);
  return;
}



// ===== 8011e980 FUN_8011e980 =====

void FUN_8011e980(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 8011ea14 FUN_8011ea14 =====

void FUN_8011ea14(int param_1)

{
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    FUN_802f5fd8(*(int **)(param_1 + 0x50),0);
  }
  FUN_8011e3f0((undefined4 *)(param_1 + 0x10));
  return;
}



// ===== 8011ea5c FUN_8011ea5c =====

undefined4 FUN_8011ea5c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xc) = param_2;
  FUN_8011ea88(param_1,0);
  return 0;
}



// ===== 8011ea88 FUN_8011ea88 =====

void FUN_8011ea88(int param_1,int param_2)

{
  *(int *)(param_1 + 0x54) = param_2;
  FUN_8011e5a0((undefined4 *)(param_1 + 0x10),param_2);
  return;
}



// ===== 8011ea94 FUN_8011ea94 =====

void FUN_8011ea94(int param_1,int param_2)

{
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    FUN_802f5fd8(*(int **)(param_1 + 0x50),param_2);
  }
  FUN_8011ea88(param_1,3);
  return;
}



// ===== 8011eadc FUN_8011eadc =====

/* WARNING: Removing unreachable block (ram,0x8011eae8) */

void FUN_8011eadc(int param_1)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    return;
  }
  FUN_802f61c0(*(int *)(param_1 + 0x50),1,2);
  return;
}



// ===== 8011eafc FUN_8011eafc =====

void FUN_8011eafc(int param_1)

{
  int iVar1;
  
  if (((*(int *)(param_1 + 0x50) != 0) &&
      (iVar1 = FUN_802f6540(*(int *)(param_1 + 0x50)), iVar1 != 0)) &&
     (*(int *)(param_1 + 0x50) != 0)) {
    FUN_802f61c0(*(int *)(param_1 + 0x50),0,2);
  }
  return;
}



// ===== 8011eb74 FUN_8011eb74 =====

/* WARNING: Removing unreachable block (ram,0x8011eba8) */

void FUN_8011eb74(double param_1,int param_2)

{
  if (param_1 < (double)FLOAT_8057426c) {
    param_1 = (double)FLOAT_8057426c;
  }
  if ((double)FLOAT_80574268 < param_1) {
    param_1 = (double)FLOAT_80574268;
  }
  *(float *)(param_2 + 0x4c) = (float)param_1;
  if (*(int *)(param_2 + 0x50) == 0) {
    return;
  }
  FUN_802f7194((double)(float)param_1,*(int *)(param_2 + 0x50),0);
  return;
}



// ===== 8011ebbc FUN_8011ebbc =====

void FUN_8011ebbc(int param_1,uint param_2)

{
  FUN_8011eb74((double)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80574278)
                       * FLOAT_80574270),param_1);
  return;
}



// ===== 8011ec00 FUN_8011ec00 =====

void FUN_8011ec00(int param_1,undefined4 param_2)

{
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    FUN_802f5fd8(*(int **)(param_1 + 0x50),0);
  }
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  FUN_8011ea5c(param_1,param_2);
  *(undefined4 *)(param_1 + 0x5c) = 1;
  return;
}



// ===== 8011ec6c FUN_8011ec6c =====

void FUN_8011ec6c(int param_1)

{
  float fVar1;
  int iVar2;
  
  FUN_80306584((int *)(*(int *)(*(int *)(param_1 + 0x1c) + 4) + 0xc));
  iVar2 = *(int *)(param_1 + 0x1c);
  fVar1 = *(float *)(iVar2 + 0x4c) + FLOAT_8057426c;
  *(float *)(iVar2 + 0x4c) = fVar1;
  FUN_8011eb74((double)fVar1,iVar2);
  return;
}



// ===== 8011ecc8 FUN_8011ecc8 =====

undefined4 FUN_8011ecc8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int **)(param_1 + 0x50) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x14))(), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8011ed1c FUN_8011ed1c =====

undefined4 FUN_8011ed1c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_80255850((int *)&DAT_80362978);
  if (iVar1 != 0) {
    FUN_8011ea88(*(int *)(param_1 + 0x1c),1);
  }
  return 1;
}



// ===== 8011ed80 FUN_8011ed80 =====

undefined4 FUN_8011ed80(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x50) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc) = 0xffffffff;
    FUN_8011ea88(*(int *)(param_1 + 0x1c),3);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x5c) = 0;
  }
  return 1;
}



// ===== 8011eddc FUN_8011eddc =====

undefined4 FUN_8011eddc(int param_1)

{
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x5c) != 0) {
    FUN_8011ea88(*(int *)(param_1 + 0x1c),2);
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x5c) = 0;
  }
  return 1;
}



// ===== 8011ee44 FUN_8011ee44 =====

undefined4 * FUN_8011ee44(undefined4 *param_1)

{
  float fVar1;
  undefined *puVar2;
  
  param_1[2] = &DAT_803629e8;
  puVar2 = FUN_8004f57c();
  *param_1 = puVar2;
  puVar2 = FUN_8004f588();
  param_1[1] = puVar2;
  param_1[2] = &DAT_80362a50;
  FUN_8011e378(param_1 + 4);
  fVar1 = FLOAT_80574280;
  param_1[0x13] = 0;
  param_1[3] = 0xffffffff;
  param_1[0x14] = fVar1;
  param_1[0x18] = 0;
  param_1[0x15] = 1;
  param_1[0x16] = 1;
  return param_1;
}



// ===== 8011eec8 FUN_8011eec8 =====

void FUN_8011eec8(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x24,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x24);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x24,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80362a3c;
  }
  FUN_8011e658(param_1 + 0x10,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80362a28;
  }
  FUN_8011e658(param_1 + 0x10,(int)puVar2);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x20,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x20);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x20,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8011e214(piVar1,(uint *)0x0);
    piVar1[7] = param_1;
    *piVar1 = (int)&DAT_80362a00;
  }
  FUN_8011e658(param_1 + 0x10,(int)piVar1);
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar3,0x20,piVar3[3],piVar3 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x20);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar3,0x20,piVar3[3],piVar3 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_8011e214(puVar2,(uint *)0x0);
    puVar2[7] = param_1;
    *puVar2 = &DAT_80362a14;
  }
  FUN_8011e658(param_1 + 0x10,(int)puVar2);
  FUN_8011e3d4((undefined4 *)(param_1 + 0x10),piVar1);
  return;
}



// ===== 8011f190 FUN_8011f190 =====

void FUN_8011f190(int param_1)

{
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    FUN_802f5fd8(*(int **)(param_1 + 0x4c),1);
  }
  FUN_8011e3f0((undefined4 *)(param_1 + 0x10));
  return;
}



// ===== 8011f1d8 FUN_8011f1d8 =====

void FUN_8011f1d8(int param_1,int param_2)

{
  FUN_8011e5a0((undefined4 *)(param_1 + 0x10),param_2);
  return;
}



// ===== 8011f1e0 FUN_8011f1e0 =====

void FUN_8011f1e0(double param_1,int param_2,int param_3)

{
  if (*(int *)(param_2 + 0x58) == 0) {
    return;
  }
  if (*(int *)(param_2 + 0xc) == param_3) {
    return;
  }
  *(int *)(param_2 + 0xc) = param_3;
  *(float *)(param_2 + 0x5c) = (float)param_1;
  FUN_8011f1d8(param_2,3);
  return;
}



// ===== 8011f20c FUN_8011f20c =====

void FUN_8011f20c(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x54) == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    FUN_80306584((int *)(*(int *)(param_1 + 4) + 0xc));
  }
  fVar1 = *(float *)(param_1 + 0x50) + FLOAT_80574284;
  *(float *)(param_1 + 0x50) = fVar1;
  FUN_8011f27c((double)fVar1,param_1);
  return;
}



// ===== 8011f27c FUN_8011f27c =====

/* WARNING: Removing unreachable block (ram,0x8011f2b8) */

void FUN_8011f27c(double param_1,int param_2)

{
  float fVar1;
  
  fVar1 = FLOAT_80574284;
  *(float *)(param_2 + 0x50) = (float)param_1;
  if (fVar1 <= (float)param_1) {
    if (FLOAT_80574280 < (float)param_1) {
      *(float *)(param_2 + 0x50) = FLOAT_80574280;
    }
  }
  else {
    *(float *)(param_2 + 0x50) = fVar1;
  }
  if (*(int *)(param_2 + 0x4c) == 0) {
    return;
  }
  FUN_802f7194((double)*(float *)(param_2 + 0x50),*(int *)(param_2 + 0x4c),0);
  return;
}



// ===== 8011f2cc FUN_8011f2cc =====

void FUN_8011f2cc(int param_1,uint param_2)

{
  if (0x80 < (int)param_2) {
    param_2 = 0x80;
  }
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  FUN_8011f27c((double)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80574290)
                       * FLOAT_80574288),param_1);
  return;
}



// ===== 8011f330 FUN_8011f330 =====

undefined4 FUN_8011f330(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  bVar1 = false;
  piVar2 = *(int **)(*(int *)(param_1 + 0x1c) + 0x4c);
  if ((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0x14))(), iVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x4c);
    if (iVar3 != 0) {
      FUN_802f5fc0(iVar3);
    }
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x4c);
    if (iVar3 != 0) {
      FUN_802f643c(iVar3,(int)*(float *)(*(int *)(param_1 + 0x1c) + 0x5c));
    }
    FUN_8011f1d8(*(int *)(param_1 + 0x1c),1);
  }
  return 1;
}



// ===== 8011f3e8 FUN_8011f3e8 =====

void FUN_8011f3e8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  if (*(int **)(iVar1 + 0x4c) == (int *)0x0) {
    FUN_8011f1d8(iVar1,0);
  }
  else {
    FUN_802f5fd8(*(int **)(iVar1 + 0x4c),(int)*(float *)(iVar1 + 0x5c));
  }
  return;
}



// ===== 8011f43c FUN_8011f43c =====

undefined4 FUN_8011f43c(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x4c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802f70e0(iVar1);
  }
  if (uVar2 == 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    piVar3 = *(int **)(iVar1 + 0x4c);
    if (piVar3 != (int *)0x0) {
      FUN_802f5fd8(piVar3,0);
      *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar1 + 0xc) == -1) {
      FUN_8011f1d8(iVar1,1);
    }
    else {
      FUN_8011f1d8(iVar1,0);
    }
  }
  return 1;
}



// ===== 8011f4e4 FUN_8011f4e4 =====

void FUN_8011f4e4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0xd;
  if (-1 < param_2) {
    iVar1 = *(int *)(&DAT_80339608 + param_2 * 4);
  }
  if (iVar1 < 0) {
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      FUN_802f5fd8(*(int **)(param_1 + 0x4c),0);
    }
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    FUN_8011f1e0((double)FLOAT_80574298,param_1,iVar1);
  }
  return;
}



// ===== 8011f560 FUN_8011f560 =====

int FUN_8011f560(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  uVar1 = countLeadingZeros(param_2);
  piVar3 = (int *)((int)local_78 + (uVar1 >> 3 & 0x1ffffffc));
  iVar2 = 0;
  local_78[0] = DAT_80339698;
  local_78[1] = DAT_8033969c;
  local_78[2] = DAT_803396a0;
  local_78[3] = DAT_803396a4;
  local_68 = DAT_803396a8;
  local_64 = DAT_803396ac;
  local_60 = DAT_803396b0;
  local_5c = DAT_803396b4;
  local_58 = DAT_803396b8;
  local_54 = DAT_803396bc;
  local_50 = DAT_803396c0;
  local_4c = DAT_803396c4;
  local_48 = DAT_803396c8;
  local_44 = DAT_803396cc;
  local_40 = DAT_803396d0;
  local_3c = DAT_803396d4;
  iVar4 = 8;
  do {
    if (param_1 == *piVar3) {
      return local_78[iVar2 - ((int)(-param_2 | param_2) >> 0x1f)];
    }
    piVar3 = piVar3 + 2;
    iVar2 = iVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return param_1;
}



// ===== 8011f64c FUN_8011f64c =====

undefined4 FUN_8011f64c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8011f560(*param_1,DAT_80571290);
  uVar2 = 0;
  if (iVar1 != *param_1) {
    if ((int *)param_1[1] != (int *)0x0) {
      FUN_802f5fd8((int *)param_1[1],2);
    }
    *param_1 = iVar1;
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8011f6bc FUN_8011f6bc =====

void FUN_8011f6bc(undefined4 param_1,undefined4 param_2)

{
  DAT_80571290 = param_2;
  return;
}



// ===== 8011f6c4 FUN_8011f6c4 =====

undefined4 * FUN_8011f6c4(undefined4 *param_1)

{
  float fVar1;
  undefined *puVar2;
  
  param_1[2] = &DAT_803629e8;
  puVar2 = FUN_8004f57c();
  *param_1 = puVar2;
  puVar2 = FUN_8004f588();
  param_1[1] = puVar2;
  param_1[2] = &DAT_80362af4;
  FUN_80255624((int)(param_1 + 0x10),FUN_8011f754,FUN_8010ac30,0x80,0x30);
  fVar1 = FLOAT_805742a0;
  param_1[0x611] = 0;
  param_1[3] = fVar1;
  param_1[4] = fVar1;
  param_1[0x612] = 0;
  DAT_80571290 = 0;
  return param_1;
}



// ===== 8011f754 FUN_8011f754 =====

int FUN_8011f754(int param_1)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_8011e378((undefined4 *)(param_1 + 0x10));
  fVar1 = FLOAT_805742a4;
  *(float *)(param_1 + 0x5c) = FLOAT_805742a4;
  *(float *)(param_1 + 0x58) = fVar1;
  *(float *)(param_1 + 0x54) = fVar1;
  return param_1;
}



// ===== 8011f7a4 FUN_8011f7a4 =====

void FUN_8011f7a4(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar7 = param_1 + 0x40;
  puVar6 = (undefined4 *)(param_1 + 0x50);
  iVar4 = 0;
  iVar5 = param_1;
  do {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        piVar1 = (int *)FUN_80040cd8(*piVar1,0x28,piVar1[3],piVar1 + 6);
      }
      else {
        piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x28);
      }
    }
    else {
      piVar1 = (int *)FUN_80040db8(*piVar1,0x28,piVar1[3],piVar1 + 6);
    }
    if (piVar1 != (int *)0x0) {
      FUN_8011e214(piVar1,(uint *)0x0);
      piVar1[7] = param_1;
      piVar1[8] = iVar7;
      piVar1[9] = (int)puVar6;
      *piVar1 = (int)&DAT_80362ab8;
    }
    FUN_8011e658((int)puVar6,(int)piVar1);
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362ae0;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362acc;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362aa4;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362a90;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362a7c;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
      }
      else {
        puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_8011e214(puVar3,(uint *)0x0);
      puVar3[7] = param_1;
      puVar3[8] = iVar7;
      puVar3[9] = puVar6;
      *puVar3 = &DAT_80362a68;
    }
    FUN_8011e658((int)puVar6,(int)puVar3);
    FUN_8011e3d4(puVar6,piVar1);
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar5 + 0x40) = 0xffffffff;
    iVar7 = iVar7 + 0x80;
    puVar6 = puVar6 + 0x20;
    iVar5 = iVar5 + 0x80;
  } while (iVar4 < 0x30);
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined4 *)(param_1 + 0x18) = 1;
  DAT_80571290 = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}



// ===== 8011fc84 FUN_8011fc84 =====

void FUN_8011fc84(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x40;
  puVar2 = (undefined4 *)(param_1 + 0x50);
  iVar1 = 0;
  do {
    if (*(int **)(iVar3 + 4) != (int *)0x0) {
      FUN_802f5fd8(*(int **)(iVar3 + 4),1);
    }
    FUN_8011e3f0(puVar2);
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x20;
    iVar3 = iVar3 + 0x80;
  } while (iVar1 < 0x30);
  return;
}



// ===== 8011fcf4 FUN_8011fcf4 =====

void FUN_8011fcf4(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x50);
  iVar1 = 0;
  do {
    FUN_8011e5d8(piVar2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x20;
  } while (iVar1 < 0x30);
  return;
}



// ===== 8011fd40 FUN_8011fd40 =====

void FUN_8011fd40(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// ===== 8011fd48 FUN_8011fd48 =====

int FUN_8011fd48(int *param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = -1;
  iVar1 = FUN_803014e4(*param_1,param_2);
  if ((iVar1 == 3) && (iVar4 = FUN_8012019c((int)param_1), -1 < iVar4)) {
    puVar3 = (uint *)(param_1 + iVar4 * 0x20 + 0x10);
    FUN_801202f8(param_1,puVar3,param_2);
    if (param_1[iVar4 * 0x20 + 0x11] != 0) {
      FUN_802f7194((double)(float)param_1[3],param_1[iVar4 * 0x20 + 0x11],0);
    }
    FUN_80120f70(param_1,puVar3);
    bVar2 = FUN_8012108c(param_1,(int)puVar3);
    if (bVar2 == 0) {
      iVar4 = -1;
    }
  }
  return iVar4;
}



// ===== 8011fe08 FUN_8011fe08 =====

int FUN_8011fe08(int *param_1,uint param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  double dVar7;
  
  iVar3 = FUN_803014e4(*param_1,param_2);
  iVar6 = -1;
  if ((iVar3 == 3) && (iVar3 = FUN_8012019c((int)param_1), iVar6 = iVar3, -1 < iVar3)) {
    puVar5 = (uint *)(param_1 + iVar3 * 0x20 + 0x10);
    FUN_801202f8(param_1,puVar5,param_2);
    if (param_1[iVar3 * 0x20 + 0x11] == 0) {
      iVar6 = -1;
    }
    else {
      FUN_80120c00((int)param_1,(int)puVar5,param_3);
      FUN_80120d70(param_1,puVar5,param_3);
      FUN_80120f70(param_1,puVar5);
      fVar1 = param_3[1];
      param_1[iVar3 * 0x20 + 0x25] = (int)*param_3;
      fVar2 = param_3[2];
      param_1[iVar3 * 0x20 + 0x26] = (int)fVar1;
      param_1[iVar3 * 0x20 + 0x27] = (int)fVar2;
      param_1[iVar3 * 0x20 + 0x23] = param_1[iVar3 * 0x20 + 0x23] | 2;
      bVar4 = FUN_8012108c(param_1,(int)puVar5);
      if (bVar4 == 0) {
        iVar6 = -1;
      }
      else {
        param_1[iVar3 * 0x20 + 0x23] = param_1[iVar3 * 0x20 + 0x23] | 4;
      }
      if (iVar6 < 0) {
        dVar7 = (double)FUN_80120ae4(param_1,puVar5,param_3);
        if ((dVar7 <= (double)FLOAT_805742a4) && ((int *)param_1[iVar3 * 0x20 + 0x11] != (int *)0x0)
           ) {
          FUN_802f5fd8((int *)param_1[iVar3 * 0x20 + 0x11],0);
        }
      }
    }
  }
  return iVar6;
}



// ===== 8011ff60 FUN_8011ff60 =====

int FUN_8011ff60(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = FUN_803014e4(*param_1,param_2);
  if ((iVar1 == 3) && (iVar2 = FUN_8012019c((int)param_1), -1 < iVar2)) {
    FUN_80120488(param_1,(uint *)(param_1 + iVar2 * 0x20 + 0x10),param_2);
    if (param_1[iVar2 * 0x20 + 0x11] != 0) {
      FUN_802f7194((double)(float)param_1[3],param_1[iVar2 * 0x20 + 0x11],0);
    }
  }
  return iVar2;
}



// ===== 8011fffc FUN_8011fffc =====

int FUN_8011fffc(int *param_1,uint param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = FUN_8011ff60(param_1,param_2);
  if (iVar3 < 0) {
    iVar3 = -1;
  }
  else {
    fVar1 = param_3[1];
    param_1[iVar3 * 0x20 + 0x25] = (int)*param_3;
    puVar4 = (uint *)(param_1 + iVar3 * 0x20 + 0x10);
    fVar2 = param_3[2];
    param_1[iVar3 * 0x20 + 0x26] = (int)fVar1;
    param_1[iVar3 * 0x20 + 0x27] = (int)fVar2;
    param_1[iVar3 * 0x20 + 0x23] = param_1[iVar3 * 0x20 + 0x23] | 2;
    FUN_80120c00((int)param_1,(int)puVar4,param_3);
    FUN_80120d70(param_1,puVar4,param_3);
    FUN_80120f70(param_1,puVar4);
  }
  return iVar3;
}



// ===== 801200b8 FUN_801200b8 =====

void FUN_801200b8(undefined4 param_1,undefined4 param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar6 >> 0x20);
  iVar4 = FUN_803014e4(*piVar3,(uint)uVar6);
  if ((iVar4 == 3) && (iVar4 = FUN_8012019c((int)piVar3), -1 < iVar4)) {
    puVar5 = (uint *)(piVar3 + iVar4 * 0x20 + 0x10);
    FUN_801202f8(piVar3,puVar5,(uint)uVar6);
    FUN_80120c00((int)piVar3,(int)puVar5,param_3);
    FUN_80120d70(piVar3,puVar5,param_3);
    FUN_80120f70(piVar3,puVar5);
    fVar1 = param_3[1];
    piVar3[iVar4 * 0x20 + 0x25] = (int)*param_3;
    fVar2 = param_3[2];
    piVar3[iVar4 * 0x20 + 0x26] = (int)fVar1;
    piVar3[iVar4 * 0x20 + 0x27] = (int)fVar2;
    piVar3[iVar4 * 0x20 + 0x23] = piVar3[iVar4 * 0x20 + 0x23] | 10;
    piVar3[iVar4 * 0x20 + 0x28] = param_4;
    FUN_8011e5a0(piVar3 + iVar4 * 0x20 + 0x14,1);
  }
  FUN_80255a58();
  return;
}



// ===== 8012019c FUN_8012019c =====

int FUN_8012019c(int param_1)

{
  byte bVar2;
  uint uVar1;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x40;
  iVar3 = 0;
  while ((((*(int *)(iVar4 + 4) != 0 && (bVar2 = FUN_8012108c(param_1,iVar4), bVar2 != 0)) ||
          (uVar1 = *(uint *)(iVar4 + 0x4c), (uVar1 & 4) != 0)) ||
         ((((uVar1 & 1) != 0 || ((uVar1 & 8) != 0)) ||
          (((uVar1 & 0x10) != 0 || ((uVar1 & 0x20) != 0))))))) {
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x80;
    if (0x2f < iVar3) {
      return -1;
    }
  }
  return iVar3;
}



// ===== 80120250 FUN_80120250 =====

undefined4 FUN_80120250(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_8004f57c();
    puVar1 = FUN_8004f588();
    FUN_8030647c((int *)(puVar1 + 0xc),(int *)(param_2 + 8));
    if (*(int *)(param_2 + 8) != 0) {
      FUN_802f7248(*(int *)(param_2 + 8),2);
    }
    if (*(int *)(param_2 + 8) != 0) {
      FUN_802f7250((double)*(float *)(param_1 + 0x10),*(int *)(param_2 + 8),0);
    }
    puVar2 = FUN_802fce20();
    pcVar3 = (char *)FUN_802fceb8((int)puVar2,0);
    FUN_802fc694(pcVar3,'\x01');
  }
  return 1;
}



// ===== 801202f8 FUN_801202f8 =====

void FUN_801202f8(int *param_1,uint *param_2,uint param_3)

{
  byte bVar2;
  uint uVar1;
  
  FUN_801209a0(param_1,param_2,param_3);
  *param_2 = param_3;
  param_2[0x13] = 0;
  param_2[0x18] = 0xffffffff;
  FUN_80120428((int)param_1,(int *)param_2);
  if ((param_2[0x13] & 0x20) == 0) {
    if (param_2[1] != 0) {
      bVar2 = FUN_8012108c(param_1,(int)param_2);
      if (bVar2 != 0) {
        param_2[0x13] = param_2[0x13] | 4;
        FUN_8011e5a0(param_2 + 4,1);
      }
    }
    uVar1 = FUN_803014dc(*param_1,param_3);
    if ((uVar1 & 1) != 0) {
      FUN_80120250((int)param_1,(int)param_2);
    }
  }
  return;
}



// ===== 801203c0 FUN_801203c0 =====

undefined4 FUN_801203c0(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_8030647c((int *)(*(int *)(param_1 + 4) + 0xc),param_2);
    uVar1 = 1;
    if ((iVar2 != 0) && (*param_2 != 0)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 80120428 FUN_80120428 =====

void FUN_80120428(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_8011f64c(param_2);
  iVar1 = FUN_801203c0(param_1,param_2 + 1);
  if (iVar1 != 1) {
    param_2[0x13] = param_2[0x13] | 0x20;
  }
  return;
}



// ===== 80120488 FUN_80120488 =====

void FUN_80120488(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  FUN_801209a0(param_1,param_2,param_3);
  *param_2 = param_3;
  param_2[0x13] = 1;
  param_2[0x18] = 0xffffffff;
  FUN_80120590((int)param_1,(int *)param_2);
  if ((param_2[0x13] & 0x20) == 0) {
    FUN_8011e5a0(param_2 + 4,2);
    uVar1 = FUN_803014dc(*param_1,param_3);
    if ((uVar1 & 1) != 0) {
      FUN_80120250((int)param_1,(int)param_2);
    }
  }
  return;
}



// ===== 80120528 FUN_80120528 =====

undefined4 FUN_80120528(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = FUN_803064dc((int *)(*(int *)(param_1 + 4) + 0xc),param_2,param_3,0);
    uVar1 = 1;
    if ((iVar2 != 0) && (*param_2 != 0)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 80120590 FUN_80120590 =====

void FUN_80120590(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_8011f64c(param_2);
  iVar1 = FUN_80120528(param_1,param_2 + 1,*param_2);
  if (iVar1 != 1) {
    param_2[0x13] = param_2[0x13] | 0x20;
  }
  return;
}



// ===== 801205f0 FUN_801205f0 =====

void FUN_801205f0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  if (-1 < param_2) {
    iVar2 = param_1 + param_2 * 0x80;
    iVar1 = *(int *)(iVar2 + 0x44);
    if (iVar1 != 0) {
      FUN_802f61c0(iVar1,(-param_3 | param_3) >> 0x1f,0);
    }
    iVar1 = *(int *)(iVar2 + 0x48);
    if (iVar1 != 0) {
      FUN_802f61c0(iVar1,(-param_3 | param_3) >> 0x1f,0);
    }
  }
  return;
}



// ===== 80120678 FUN_80120678 =====

undefined4 FUN_80120678(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + param_2 * 0x80 + 0x44);
    if ((iVar1 != 0) && (iVar1 = FUN_802f6540(iVar1), iVar1 != 0)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 801206f4 FUN_801206f4 =====

void FUN_801206f4(int param_1,int param_2)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = param_1 + param_2 * 0x80;
    if (*(int *)(iVar1 + 0x44) != 0) {
      FUN_8011e5a0((undefined4 *)(iVar1 + 0x50),5);
    }
    if (*(int **)(iVar1 + 0x48) != (int *)0x0) {
      FUN_802f5fd8(*(int **)(iVar1 + 0x48),3);
    }
    *(undefined4 *)(iVar1 + 0x8c) = 0;
  }
  return;
}



// ===== 80120760 FUN_80120760 =====

void FUN_80120760(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x40;
  iVar2 = 0;
  do {
    if (*(int **)(iVar3 + 4) != (int *)0x0) {
      FUN_802f5fd8(*(int **)(iVar3 + 4),5);
    }
    if (*(int *)(iVar3 + 4) != 0) {
      FUN_802f61c0(*(int *)(iVar3 + 4),0,0);
    }
    iVar1 = FUN_8011e538((int *)(iVar3 + 0x10));
    if (iVar1 != 6) {
      *(undefined4 *)(iVar3 + 0x4c) = 0;
      FUN_8011e5a0((undefined4 *)(iVar3 + 0x10),0);
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x80;
  } while (iVar2 < 0x30);
  return;
}



// ===== 801207fc FUN_801207fc =====

void FUN_801207fc(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x40;
  iVar2 = 0;
  do {
    if ((*(int *)(iVar3 + 4) != 0) &&
       (((param_2 != 0 || (iVar1 = FUN_802f6540(*(int *)(iVar3 + 4)), iVar1 != 0)) &&
        (*(int *)(iVar3 + 4) != 0)))) {
      FUN_802f61c0(*(int *)(iVar3 + 4),(-param_2 | param_2) >> 0x1f,2);
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x80;
  } while (iVar2 < 0x30);
  return;
}



// ===== 80120894 FUN_80120894 =====

void FUN_80120894(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x40;
  iVar1 = 0;
  do {
    if ((*(uint *)(iVar2 + 0x4c) & 8) == 0) {
      if (*(int **)(iVar2 + 4) != (int *)0x0) {
        FUN_802f5fd8(*(int **)(iVar2 + 4),5);
      }
      *(undefined4 *)(iVar2 + 0x4c) = 0;
      FUN_8011e5a0((undefined4 *)(iVar2 + 0x10),0);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x80;
  } while (iVar1 < 0x30);
  return;
}



// ===== 80120914 FUN_80120914 =====

void FUN_80120914(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  if (-1 < param_2) {
    param_1[param_2 * 0x20 + 0x23] = param_1[param_2 * 0x20 + 0x23] | 2;
    FUN_80120c00((int)param_1,(int)(param_1 + param_2 * 0x20 + 0x10),param_3);
    FUN_80120d70(param_1,(uint *)(param_1 + param_2 * 0x20 + 0x10),param_3);
    fVar1 = param_3[1];
    param_1[param_2 * 0x20 + 0x25] = (int)*param_3;
    fVar2 = param_3[2];
    param_1[param_2 * 0x20 + 0x26] = (int)fVar1;
    param_1[param_2 * 0x20 + 0x27] = (int)fVar2;
  }
  return;
}



// ===== 801209a0 FUN_801209a0 =====

void FUN_801209a0(int *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  if ((int)param_3 < 0) {
    param_3 = *param_2;
  }
  uVar1 = FUN_803014dc(*param_1,param_3);
  param_2[0x14] = 0xffffffff;
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 0x40) == 0) {
      if ((uVar1 & 0x80) == 0) {
        if ((uVar1 & 0x100) == 0) {
          if ((uVar1 & 0x200) == 0) {
            if ((uVar1 & 0x400) == 0) {
              if ((uVar1 & 0x800) == 0) {
                if ((uVar1 & 0x1000) == 0) {
                  if ((uVar1 & 0x2000) != 0) {
                    param_2[0x14] = 8;
                  }
                }
                else {
                  param_2[0x14] = 7;
                }
              }
              else {
                param_2[0x14] = 6;
              }
            }
            else {
              param_2[0x14] = 5;
            }
          }
          else {
            param_2[0x14] = 4;
          }
        }
        else {
          param_2[0x14] = 3;
        }
      }
      else {
        param_2[0x14] = 2;
      }
    }
    else {
      param_2[0x14] = 1;
    }
  }
  else {
    param_2[0x14] = 0;
  }
  return;
}



// ===== 80120ae4 FUN_80120ae4 =====

void FUN_80120ae4(undefined4 param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined8 uVar4;
  float local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar4 = FUN_802559f8();
  uVar3 = FUN_803014dc(*(int *)((ulonglong)uVar4 >> 0x20),*(uint *)uVar4);
  if ((uVar3 & 0x10) == 0) {
    uVar3 = ((uint *)uVar4)[0x14];
    local_54[0] = DAT_803396d8;
    local_54[1] = (float)DAT_803396dc;
    local_54[2] = (float)DAT_803396e0;
    local_54[3] = (float)DAT_803396e4;
    local_44 = DAT_803396e8;
    local_40 = DAT_803396ec;
    local_3c = DAT_803396f0;
    local_38 = DAT_803396f4;
    local_34 = DAT_803396f8;
    local_78[0] = DAT_803396fc;
    local_78[1] = (float)DAT_80339700;
    local_78[2] = (float)DAT_80339704;
    local_78[3] = (float)DAT_80339708;
    local_68 = DAT_8033970c;
    local_64 = DAT_80339710;
    local_60 = DAT_80339714;
    local_5c = DAT_80339718;
    local_58 = DAT_8033971c;
    fVar1 = FLOAT_805742a8;
    fVar2 = FLOAT_805742ac;
    if (-1 < (int)uVar3) {
      fVar1 = local_54[uVar3];
      fVar2 = local_78[uVar3];
    }
    FUN_80179fb8((double)fVar1,(double)fVar2,param_3,2);
  }
  FUN_80255a44();
  return;
}



// ===== 80120c00 FUN_80120c00 =====

/* WARNING: Removing unreachable block (ram,0x80120c64) */
/* WARNING: Removing unreachable block (ram,0x80120c10) */

void FUN_80120c00(int param_1,int param_2,float *param_3)

{
  double dVar1;
  
  dVar1 = (double)FUN_80120ae4(param_1,param_2,param_3);
  if (*(int *)(param_2 + 4) != 0) {
    FUN_802f7194((double)(float)((double)*(float *)(param_1 + 0xc) * dVar1),*(int *)(param_2 + 4),0)
    ;
  }
  if (*(int *)(param_2 + 8) != 0) {
    FUN_802f7194((double)(float)((double)*(float *)(param_1 + 0x10) * dVar1),*(int *)(param_2 + 8),0
                );
  }
  return;
}



// ===== 80120c84 FUN_80120c84 =====

void FUN_80120c84(double param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < (double)FLOAT_805742a4) {
    param_1 = (double)FLOAT_805742a4;
  }
  if ((double)FLOAT_805742a0 < param_1) {
    param_1 = (double)FLOAT_805742a0;
  }
  *(float *)(param_2 + 0xc) = (float)param_1;
  iVar2 = param_2 + 0x40;
  iVar1 = 0;
  do {
    if (*(int *)(iVar2 + 4) != 0) {
      FUN_802f7194((double)*(float *)(param_2 + 0xc),*(int *)(iVar2 + 4),0);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x80;
  } while (iVar1 < 0x30);
  return;
}



// ===== 80120d14 FUN_80120d14 =====

void FUN_80120d14(int param_1,uint param_2)

{
  if ((int)param_2 < 0) {
    param_2 = 0;
  }
  if (0x80 < (int)param_2) {
    param_2 = 0x80;
  }
  FUN_80120c84((double)((float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805742b8)
                       * FLOAT_805742b0),param_1);
  return;
}



// ===== 80120d70 FUN_80120d70 =====

/* WARNING: Removing unreachable block (ram,0x80120f50) */
/* WARNING: Removing unreachable block (ram,0x80120d80) */

void FUN_80120d70(int *param_1,uint *param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float afStack_78 [3];
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar3 = FUN_803014dc(*param_1,*param_2);
  if ((uVar3 & 0x10) == 0) {
    iVar2 = DAT_805710e0 * 0x6d0;
    local_48 = *(float *)(&DAT_803d1a08 + iVar2);
    local_44 = *(float *)(&DAT_803d1a0c + iVar2);
    local_40 = *(float *)(&DAT_803d1a10 + iVar2);
    FUN_802343a4(&local_48,(float *)(&DAT_803d19fc + iVar2),&local_48);
    bVar1 = false;
    local_44 = FLOAT_805742a4;
    if ((FLOAT_805742a4 == local_48) && (FLOAT_805742a4 == local_40)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_48,&local_48);
    }
    local_54 = FLOAT_805742a4;
    local_50 = FLOAT_805742a0;
    local_4c = FLOAT_805742a4;
    local_58 = FLOAT_805742a4;
    local_5c = FLOAT_805742a4;
    local_60 = FLOAT_805742a4;
    FUN_80234484(&local_48,&local_54,&local_60);
    FUN_80179f08(&local_6c,param_3);
    dVar6 = (double)(local_58 * local_64 + local_60 * local_6c + local_5c * local_68);
    if (-1 < (int)param_2[0x14]) {
      FUN_80179d4c(afStack_78,param_3);
      dVar4 = FUN_80234440(afStack_78);
      local_3c[0] = DAT_80339720;
      local_3c[1] = (float)DAT_80339724;
      local_3c[2] = (float)DAT_80339728;
      local_3c[3] = (float)DAT_8033972c;
      local_2c = DAT_80339730;
      local_28 = DAT_80339734;
      local_24 = DAT_80339738;
      local_20 = DAT_8033973c;
      local_1c = DAT_80339740;
      dVar5 = (double)FLOAT_805742c0;
      if ((double)FLOAT_805742c0 < (double)local_3c[param_2[0x14]]) {
        dVar5 = (double)local_3c[param_2[0x14]];
      }
      if (dVar4 < dVar5) {
        dVar6 = (double)(float)(dVar6 * (double)(float)(dVar4 / dVar5));
      }
    }
    if (param_2[1] != 0) {
      FUN_802f7240(dVar6,param_2[1]);
    }
  }
  else if (param_2[1] != 0) {
    FUN_802f7240((double)FLOAT_805742a4,param_2[1]);
  }
  return;
}



// ===== 80120f70 FUN_80120f70 =====

/* WARNING: Removing unreachable block (ram,0x80121040) */
/* WARNING: Removing unreachable block (ram,0x80120fb0) */
/* WARNING: Removing unreachable block (ram,0x80120f80) */

void FUN_80120f70(int *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  uVar2 = FUN_803014dc(*param_1,*param_2);
  if ((uVar2 & 0xe) != 0) {
    dVar3 = FUN_80040a00();
    uVar1 = (ushort)((float)((double)FLOAT_805742c4 * dVar3) * 1.0);
    dVar3 = (double)FLOAT_805742a4;
    *(ushort *)((int)param_2 + 0xe) = uVar1;
    if ((uVar2 & 2) != 0) {
      dVar3 = (double)(float)(dVar3 + (double)DAT_8036f0f8);
    }
    if ((uVar2 & 4) != 0) {
      dVar3 = (double)(float)(dVar3 + (double)DAT_8036f0fc);
    }
    if ((uVar2 & 8) != 0) {
      dVar3 = (double)(float)(dVar3 + (double)DAT_8036f100);
    }
    dVar4 = FUN_802eff78((double)(FLOAT_805742c8 *
                                 (float)((double)CONCAT44(0x43300000,(uint)uVar1) - DOUBLE_805742d0)
                                 ));
    if (param_2[1] != 0) {
      FUN_802f7238((double)(float)(dVar3 * dVar4 + (double)FLOAT_805742a0),param_2[1]);
    }
  }
  return;
}



// ===== 80121060 FUN_80121060 =====

uint FUN_80121060(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 < 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + param_2 * 0x80 + 0x44);
  return (-uVar1 | uVar1) >> 0x1f;
}



