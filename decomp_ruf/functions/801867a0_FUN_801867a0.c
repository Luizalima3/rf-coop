// ===== 801867a0 FUN_801867a0 =====

/* WARNING: Removing unreachable block (ram,0x80186c2c) */
/* WARNING: Removing unreachable block (ram,0x80186c24) */
/* WARNING: Removing unreachable block (ram,0x801867b8) */
/* WARNING: Removing unreachable block (ram,0x801867b0) */

void FUN_801867a0(int *param_1,undefined4 param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  if (param_1[0x282] != 0x21) {
    dVar6 = FUN_80186de0((int)param_1);
    param_1[0x2b4] = (int)(float)dVar6;
  }
  switch(param_2) {
  case 0:
    param_1[0x2ad] = 0;
    break;
  case 1:
    param_1[0x2ad] = 1;
    param_1[0x2ae] = 3;
    if (param_1[0x2b0] == 0) {
      piVar4 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
      local_40 = *piVar4;
      local_3c = piVar4[1];
      local_38 = piVar4[2];
      param_1[0x2b1] = local_40;
      param_1[0x2b2] = local_3c;
      param_1[0x2b3] = local_38;
      piVar4 = FUN_800d7768(0x14,param_1 + 0x2b1,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x2b0] = (int)piVar4;
    }
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800d783c(0x1e,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    break;
  case 2:
    param_1[0x2ad] = 2;
    break;
  case 3:
    param_1[0x2ad] = 3;
    param_1[0x2ae] = 0x1e;
    break;
  case 4:
    param_1[0x2ad] = 4;
    break;
  case 5:
    param_1[0x2ad] = 5;
    param_1[0x2ae] = 0x14;
    if (DAT_803541b8 == 1) {
      FUN_80079434((double)FLOAT_805751bc,0);
    }
    break;
  case 6:
    param_1[0x2ad] = 6;
    param_1[0x2ae] = 0x2d;
    if (DAT_803541b8 == 1) {
      FUN_80079434((double)FLOAT_805751c0,0);
    }
    FUN_80056b18((double)FLOAT_805751c4,(double)FLOAT_805751c8,(double)FLOAT_805751c0,
                 (double)FLOAT_805751cc,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_4c = *puVar2;
    local_48 = (float)puVar2[1] + FLOAT_805751d0;
    local_44 = puVar2[2];
    FUN_800d783c(0x37,&local_4c,&DAT_804b15c0,(float *)&DAT_804890c8);
    break;
  case 7:
    param_1[0x2ad] = 7;
    param_1[0x2ae] = 0;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800d783c(0xa0,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    if (DAT_803541b8 == 1) {
      FUN_80079434((double)FLOAT_805751d0,0);
    }
    break;
  case 8:
    param_1[0x2ad] = 8;
    break;
  case 9:
    param_1[0x2ad] = 9;
    param_1[0x2ae] = 0x69;
    param_1[0x2b1] = DAT_804890d4;
    param_1[0x2b2] = DAT_804890d8;
    param_1[0x2b3] = DAT_804890dc;
    dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar5 = (float)param_1[0x2b1];
    fVar1 = (float)param_1[0x2b3];
    dVar7 = FUN_80262704(dVar6);
    dVar8 = (double)(float)dVar7;
    dVar6 = FUN_80262b10(dVar6);
    dVar7 = (double)FLOAT_805751d4;
    param_1[0x2b1] =
         (int)(float)((double)fVar5 * dVar8 + (double)(float)((double)fVar1 * (double)(float)dVar6))
    ;
    param_1[0x2b3] =
         (int)(float)((double)fVar5 * -(double)(float)dVar6 + (double)(float)((double)fVar1 * dVar8)
                     );
    FUN_802343c8(dVar7,(float *)(param_1 + 0x2b1),(float *)(param_1 + 0x2b1));
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_80234380((float *)(param_1 + 0x2b1),pfVar3,(float *)(param_1 + 0x2b1));
    param_1[0x2b2] = (int)((float)param_1[0x2d] * FLOAT_805751d8 + (float)param_1[0x2b2]);
    FUN_800d783c(0x27,param_1 + 0x2b1,&DAT_804b15c0,(float *)&DAT_804890c8);
    break;
  case 10:
    param_1[0x2ad] = 10;
    param_1[0x2ae] = 0x5a;
    piVar4 = (int *)(**(code **)(*param_1 + 0x28))(param_1);
    fVar5 = FLOAT_805751d0;
    param_1[0x2b1] = *piVar4;
    fVar1 = (float)piVar4[1];
    param_1[0x2b2] = (int)fVar1;
    param_1[0x2b3] = piVar4[2];
    param_1[0x2b2] = (int)(fVar1 + fVar5);
    piVar4 = FUN_800d783c(0x29,param_1 + 0x2b1,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[0x2b0] = (int)piVar4;
    break;
  default:
    piVar4 = (int *)param_1[0x2b0];
    if (piVar4 != (int *)0x0) {
      if (param_1[0x2ad] == 1) {
        FUN_80157f30(piVar4);
      }
      else {
        FUN_80157e6c(piVar4);
      }
      param_1[0x2b0] = 0;
    }
    param_1[0x2ae] = 0;
    param_1[0x2ad] = 0xb;
    param_1[0x2af] = 0;
    if (param_1[0x38e] != 0) {
      FUN_800a21f4((int)(param_1 + 0x37c));
    }
    FUN_80043a3c(0);
  }
  return;
}
