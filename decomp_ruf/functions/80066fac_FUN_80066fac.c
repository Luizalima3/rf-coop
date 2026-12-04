// ===== 80066fac FUN_80066fac =====

/* WARNING: Removing unreachable block (ram,0x8006729c) */
/* WARNING: Removing unreachable block (ram,0x80066fbc) */

bool FUN_80066fac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int *param_11,int *param_12)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  
  iVar5 = FUN_800f2b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                       param_10,param_11,param_12);
  if (iVar5 != 0) {
    pfVar6 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[2];
    dVar8 = (double)(**(code **)(*param_9 + 0x2c))(param_9);
    iVar7 = (**(code **)(*param_9 + 0x28))(param_9);
    dVar9 = (double)FUN_8008a2fc((double)fVar1,(double)fVar2,
                                 (double)(FLOAT_805725dc + *(float *)(iVar7 + 4)),
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,param_9 + 0x2f,1);
    param_9[0x21] = (int)fVar1;
    param_9[0x22] = (int)(float)dVar9;
    param_9[0x23] = (int)fVar2;
    param_9[1] = (int)fVar1;
    param_9[2] = (int)(float)dVar9;
    param_9[3] = (int)fVar2;
    (**(code **)(*param_9 + 0x24))(dVar8,param_9);
    param_9[0x9e] = (int)fVar1;
    param_9[0x9f] = (int)(float)dVar9;
    param_9[0xa0] = (int)fVar2;
    param_9[0xa1] = DAT_804890c8;
    param_9[0xa2] = DAT_804890cc;
    param_9[0xa3] = DAT_804890d0;
    param_9[0xa2] = (int)(float)dVar8;
    param_9[0xa5] = 0;
    param_9[0xa4] = 0;
    param_9[0xa6] = 0;
    param_9[0x27] = param_9[0x27] & 0xefffffff;
    param_9[0x2e] = 0;
    param_9[0x282] = 0x21;
    param_9[0x283] = 0x21;
    param_9[0x284] = 0x21;
    param_9[0x285] = 0;
    FUN_8006c418((int)param_9);
    FUN_8006c34c((int)param_9);
    param_9[0x292] = 0;
    FUN_80094a24(param_9 + 0x24f,300,1000);
    fVar2 = FLOAT_805725e0;
    fVar1 = FLOAT_805725d8;
    param_9[0x256] = (int)FLOAT_805725e0;
    param_9[0x252] = (int)fVar1;
    param_9[0x255] = (int)fVar2;
    param_9[0x254] = (int)fVar2;
    param_9[0x253] = (int)fVar2;
    param_9[0x25c] = 0;
    param_9[599] = DAT_804890c8;
    param_9[600] = DAT_804890cc;
    param_9[0x259] = DAT_804890d0;
    param_9[0x25a] = (int)fVar1;
    param_9[0x25b] = (int)fVar1;
    param_9[0x25d] = DAT_804890c8;
    param_9[0x25e] = DAT_804890cc;
    param_9[0x25f] = DAT_804890d0;
    param_9[0x260] = DAT_804890c8;
    param_9[0x261] = DAT_804890cc;
    param_9[0x262] = DAT_804890d0;
    param_9[0x263] = (int)fVar1;
    param_9[0x27] = param_9[0x27] | 0x8000000;
    param_9[0x29a] = 0;
    param_9[0x29b] = 4;
    FUN_801465c4((int)param_9,1);
    fVar1 = FLOAT_805725e0;
    param_9[0x2a0] = 0;
    param_9[0x26b] = (int)fVar1;
    param_9[0x571] = -1;
    param_9[0x572] = 0;
    FUN_800672c4((int)param_9);
    FUN_80186704((int)param_9);
    FUN_8006c858((int)param_9);
    fVar1 = FLOAT_805725d8;
    iVar7 = param_9[0x267];
    iVar3 = param_9[0x268];
    iVar4 = param_9[0x269];
    param_9[0x26f] = iVar7;
    param_9[0x270] = iVar3;
    param_9[0x271] = iVar4;
    param_9[0x279] = 0;
    param_9[0x27b] = 1;
    param_9[0x27a] = 0;
    param_9[0x27c] = 0;
    param_9[0x27e] = 0;
    param_9[0x275] = iVar7;
    param_9[0x276] = iVar3;
    param_9[0x277] = iVar4;
    param_9[0x272] = iVar7;
    param_9[0x273] = iVar3;
    param_9[0x274] = iVar4;
    param_9[0x278] = (int)fVar1;
    param_9[0x579] = 0;
    (**(code **)(*param_9 + 0xb4))(param_9);
    FUN_801a0954((int)param_9);
    param_9[0x287] = 0;
    param_9[0x592] = 0;
  }
  return iVar5 != 0;
}
