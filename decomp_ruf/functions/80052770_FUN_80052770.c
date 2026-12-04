// ===== 80052770 FUN_80052770 =====

void FUN_80052770(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  float *pfVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80079ac4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_803ca428,0);
  FUN_80079ac4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&DAT_803ca648,1)
  ;
  puVar4 = (undefined4 *)FUN_80052c3c();
  FUN_800cb960(puVar4,&DAT_803ca428);
  puVar5 = FUN_80052c3c();
  FUN_800cb970((int)puVar5,&DAT_803ca648);
  fVar3 = FLOAT_805722a8;
  fVar2 = FLOAT_805722a4;
  fVar1 = FLOAT_80572268;
  pfVar6 = (float *)&DAT_803c91d0;
  iVar7 = 5;
  do {
    *(undefined2 *)(pfVar6 + 3) = 0;
    pfVar6[0x24] = 0.0;
    *pfVar6 = fVar1;
    pfVar6[1] = fVar1;
    pfVar6[2] = fVar2;
    pfVar6[0x26] = fVar3;
    *(undefined2 *)(pfVar6 + 0x2a) = 0;
    pfVar6[0x4b] = 0.0;
    pfVar6[0x27] = fVar1;
    pfVar6[0x28] = fVar1;
    pfVar6[0x29] = fVar2;
    pfVar6[0x4d] = fVar3;
    *(undefined2 *)(pfVar6 + 0x51) = 0;
    pfVar6[0x72] = 0.0;
    pfVar6[0x4e] = fVar1;
    pfVar6[0x4f] = fVar1;
    pfVar6[0x50] = fVar2;
    pfVar6[0x74] = fVar3;
    *(undefined2 *)(pfVar6 + 0x78) = 0;
    pfVar6[0x99] = 0.0;
    pfVar6[0x75] = fVar1;
    pfVar6[0x76] = fVar1;
    pfVar6[0x77] = fVar2;
    pfVar6[0x9b] = fVar3;
    *(undefined2 *)(pfVar6 + 0x9f) = 0;
    pfVar6[0xc0] = 0.0;
    pfVar6[0x9c] = fVar1;
    pfVar6[0x9d] = fVar1;
    pfVar6[0x9e] = fVar2;
    pfVar6[0xc2] = fVar3;
    *(undefined2 *)(pfVar6 + 0xc6) = 0;
    pfVar6[0xe7] = 0.0;
    pfVar6[0xc3] = fVar1;
    pfVar6[0xc4] = fVar1;
    pfVar6[0xc5] = fVar2;
    pfVar6[0xe9] = fVar3;
    pfVar6 = pfVar6 + 0xea;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  DAT_805710cc = 0;
  return;
}
