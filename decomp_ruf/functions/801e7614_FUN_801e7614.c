// ===== 801e7614 FUN_801e7614 =====

void FUN_801e7614(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  if (param_9[0x96] == 0) {
    iVar1 = (**(code **)(*param_9 + 0x19c))();
    if (iVar1 == -1) {
      param_9[0x96] = 2;
    }
    else {
      (**(code **)(*param_9 + 0x1c))(param_9,&DAT_804890c8);
      (**(code **)(*param_9 + 0x24))((double)FLOAT_80576328,param_9);
      uVar2 = (**(code **)(*param_9 + 0x19c))(param_9);
      FUN_800a94c0((double)FLOAT_80576328,(int)param_9,uVar2,0);
      FUN_801e7884((int)param_9,0);
      param_9[0x96] = 1;
      FUN_801e8074((int)param_9,0);
      (**(code **)(*param_9 + 0x1a8))(param_9);
    }
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
    uVar3 = FUN_801e7cb8((int)param_9);
    FUN_800bca34(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb79258,param_9);
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b8708(-0x7fb79258);
    }
    param_9[0x27] = param_9[0x27] | 0x2000000;
  }
  else if (param_9[0x96] == 1) {
    iVar1 = FUN_801e7900((int)param_9);
    FUN_801e80ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
    if (iVar1 == 0) {
      FUN_801e7960((int)param_9);
      FUN_801e8514((int)param_9);
      FUN_801e8614((int)param_9);
      param_9[0x96] = 2;
      (**(code **)(*param_9 + 0x1ac))(param_9);
    }
  }
  else {
    param_9[0x52] = param_9[0x52] & 0xfdffffff;
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
    FUN_801e7e04((int)param_9);
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b872c(-0x7fb79258);
    }
    param_9[0x27] = param_9[0x27] & 0xfdffffff;
  }
  return;
}
