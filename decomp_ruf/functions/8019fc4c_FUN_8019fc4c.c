// ===== 8019fc4c FUN_8019fc4c =====

void FUN_8019fc4c(int *param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  local_1c = *param_4;
  local_18 = (float)param_4[1];
  local_14 = param_4[2];
  if (param_2 == 0xc) {
    if (param_1[0x282] - 0x1fU < 2) {
      switch(param_1[0x170]) {
      case 0x266:
        param_2 = 0xf;
        break;
      case 0x267:
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
        FUN_800d783c(0x1e,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_2 = 0xf;
        break;
      case 0x268:
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
        FUN_800d783c(0x1f,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_2 = 0xf;
        break;
      case 0x269:
      case 0x26a:
        param_2 = 0xe;
        break;
      case 0x26b:
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
        FUN_800d783c(0x23,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_2 = 0xd;
        break;
      case 0x26c:
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
        FUN_800d783c(0x97,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
      case 0x26d:
        param_2 = 0xd;
        break;
      case 0x26e:
        param_2 = 0xc;
        break;
      case 0x26f:
        dVar3 = (double)(**(code **)(*param_1 + 0x2c))();
        local_24 = (float)dVar3;
        local_28 = FLOAT_80575830;
        local_20 = FLOAT_80575830;
        puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
        FUN_800d783c(0x49,puVar2,&local_28,(float *)&DAT_804890c8);
        param_2 = 0xc;
        break;
      case 0x270:
        param_2 = 0xc;
      }
    }
  }
  else if (param_2 == 0x5d) {
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))();
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe9) {
    bVar1 = (&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14];
    if (bVar1 == 3) {
      param_2 = 0xeb;
    }
    else if (bVar1 < 3) {
      if (1 < bVar1) {
        param_2 = 0xea;
      }
    }
    else if (bVar1 < 5) {
      param_2 = 0xec;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe1) {
    if ((&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] == '\x02') {
      param_2 = 0xe2;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe3) {
    if ((&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] == '\x04') {
      param_2 = 0xe4;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe5) {
    if ((&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] == '\x02') {
      param_2 = 0xe6;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0xe7) {
    if ((&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] == '\x04') {
      param_2 = 0xe8;
    }
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_18 = (float)dVar3;
  }
  else if (param_2 == 0x18) {
    local_1c = DAT_804890c8;
    local_18 = (float)DAT_804890cc;
    local_14 = DAT_804890d0;
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))();
    local_18 = (float)dVar3;
    param_2 = FUN_801a04c4((int)param_1);
  }
  else if (param_2 == 0x50) {
    param_2 = (byte)(&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] + 0x4f;
  }
  else if (param_2 == 0x59) {
    if (2 < (byte)(&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14]) {
      param_2 = 0x5a;
    }
  }
  else if (param_2 == 0x65) {
    param_2 = (byte)(&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14] + 100;
  }
  else if ((param_2 == 10) && (2 < (byte)(&DAT_8049f7cf)[(param_1[0x170] + -0x1f8) * 0x14])) {
    param_2 = 0xb;
  }
  if ((param_2 != -1) && ((&DAT_8035616c)[param_2] == 0)) {
    FUN_800d783c(param_2,param_3,&local_1c,(float *)&DAT_804890c8);
  }
  return;
}
