// ===== 8007df64 FUN_8007df64 =====

bool FUN_8007df64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int *param_11,int *param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  param_9[200] = 0;
  param_9[0xc9] = 0;
  param_9[0xca] = 0;
  iVar7 = FUN_800622f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12);
  if (iVar7 != 0) {
    param_9[0x2e] = 2;
    FUN_8000443c((int)(param_9 + 0x52),0,4);
    (**(code **)(*param_9 + 200))(param_9,param_9[0x54]);
    fVar4 = FLOAT_80572860;
    iVar1 = *param_11;
    iVar2 = param_11[1];
    iVar3 = param_11[2];
    param_9[0x55] = 0;
    param_9[0x57] = 0;
    param_9[0x59] = 0;
    param_9[0x5a] = (int)fVar4;
    fVar5 = FLOAT_80572864;
    param_9[0x5b] = (int)fVar4;
    fVar6 = FLOAT_80572868;
    param_9[0x56] = 0;
    param_9[0x58] = 0;
    param_9[0x7b] = iVar1;
    param_9[0x7c] = iVar2;
    param_9[0x7d] = iVar3;
    param_9[0x5c] = DAT_804890c8;
    param_9[0x5d] = DAT_804890cc;
    param_9[0x5e] = DAT_804890d0;
    param_9[0x5f] = DAT_804890c8;
    param_9[0x60] = DAT_804890cc;
    param_9[0x61] = DAT_804890d0;
    param_9[0x62] = (int)fVar4;
    param_9[99] = (int)fVar4;
    param_9[100] = param_9[0x21];
    param_9[0x65] = param_9[0x22];
    param_9[0x66] = param_9[0x23];
    param_9[0x69] = 0;
    param_9[0x7e] = 0;
    param_9[0x8c] = 4;
    param_9[0x8d] = DAT_804890c8;
    param_9[0x8e] = DAT_804890cc;
    param_9[0x8f] = DAT_804890d0;
    param_9[0x91] = (int)fVar4;
    param_9[0x90] = (int)fVar4;
    param_9[0x92] = (int)fVar4;
    param_9[0x93] = (int)fVar4;
    param_9[0x94] = (int)fVar4;
    param_9[0x95] = (int)fVar4;
    param_9[0x96] = 0;
    param_9[0x97] = 0;
    param_9[0x98] = -1;
    param_9[0x9a] = 0;
    param_9[0x9b] = 0;
    param_9[0x9d] = 0;
    param_9[0x9e] = (int)fVar5;
    param_9[0xa6] = 0;
    param_9[0xa7] = 0;
    param_9[0xa8] = -1;
    param_9[0xa9] = 0;
    param_9[0xaa] = 0;
    param_9[0xab] = -1;
    param_9[0x68] = (int)fVar6;
    param_9[0x6c] = 0;
    param_9[0x6d] = 0;
    FUN_800a8a48((int)param_9);
    param_9[0xac] = 1;
    fVar5 = FLOAT_80572864;
    fVar4 = FLOAT_80572860;
    (&DAT_8048645c)[param_9[0x54]] = (&DAT_8048645c)[param_9[0x54]] | 1;
    param_9[0xc2] = (int)fVar4;
    param_9[0xc6] = (int)fVar5;
    param_9[0xc5] = (int)fVar5;
    param_9[0xc4] = (int)fVar5;
    param_9[0xc3] = (int)fVar5;
    param_9[199] = 0;
    param_9[0x6e] = 0;
  }
  return iVar7 != 0;
}
