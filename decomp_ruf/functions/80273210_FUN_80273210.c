// ===== 80273210 FUN_80273210 =====

void FUN_80273210(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auStack_78 [8];
  undefined1 local_70;
  undefined1 local_67;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  
  DAT_80571aac = DAT_80571aac + 1;
  if (DAT_80571aac == 2) {
    if (param_9 < 0) {
      if (DAT_80571aa8 != (code *)0x0) {
        (*DAT_80571aa8)(0);
      }
    }
    else {
      DAT_80570c78 = param_9;
      iVar1 = FUN_8026e950(param_9,0,0,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
  }
  else if (DAT_80571aac == 3) {
    if (param_9 == 0) {
      iVar1 = FUN_8026e9fc(DAT_80570c78,&DAT_80503580,0x100,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 4) {
    if (param_9 == 0x100) {
      iVar1 = FUN_8026e950(DAT_80570c78,0,0,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 5) {
    if (param_9 == 0) {
      DAT_8050367f = 0;
      uVar2 = FUN_8025c46c(&DAT_80503580);
      FUN_8000443c(-0x7fafc980,0x20,0xfe);
      uVar4 = FUN_8023029c();
      FUN_802304e8((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,&local_38);
      puVar3 = FUN_80272d60();
      uVar4 = FUN_8025bdf4((int)auStack_78,(int)(puVar3 + 7),0x11);
      local_67 = 0;
      local_70 = 0x2d;
      iVar1 = (int)uVar2 / 0x3f + ((int)uVar2 >> 0x1f);
      iVar1 = FUN_8025b8bc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fafc980
                           ,(char *)0x100,s__d__04d__02d__02d__02d__02d__02d_8038f73c,
                           uVar2 + (iVar1 - (iVar1 >> 0x1f)) * -0x3f + 1,local_24,local_28 + 1,
                           local_2c,local_30,local_34);
      if (iVar1 < 0x100) {
        (&DAT_80503680)[iVar1] = 0x20;
      }
      DAT_8050377e = 0xd;
      DAT_8050377f = 10;
      iVar1 = FUN_8026eac0(DAT_80570c78,&DAT_80503680,0x100,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 6) {
    if (param_9 == 0x100) {
      uVar2 = FUN_8025c46c(&DAT_80503580);
      iVar1 = FUN_8026e950(DAT_80570c78,uVar2 << 8,0,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 7) {
    uVar2 = FUN_8025c46c(&DAT_80503580);
    if (param_9 == uVar2 << 8) {
      iVar1 = FUN_8026eac0(DAT_80570c78,&DAT_80503680,0x100,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 8) {
    if (param_9 == 0x100) {
      iVar1 = FUN_8026eb68(DAT_80570c78,FUN_80273210,0);
      if ((iVar1 != 0) && (DAT_80571aa8 != (code *)0x0)) {
        (*DAT_80571aa8)(0);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  else if (DAT_80571aac == 9) {
    if (param_9 == 0) {
      DAT_80570c78 = -0xff;
      if (DAT_80571aa8 != (code *)0x0) {
        (*DAT_80571aa8)(1);
      }
    }
    else if (DAT_80571aa8 != (code *)0x0) {
      (*DAT_80571aa8)(0);
    }
  }
  return;
}
