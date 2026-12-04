// ===== 800cbe84 FUN_800cbe84 =====

/* WARNING: Removing unreachable block (ram,0x800cc114) */
/* WARNING: Removing unreachable block (ram,0x800cc10c) */
/* WARNING: Removing unreachable block (ram,0x800cc104) */
/* WARNING: Removing unreachable block (ram,0x800cc0fc) */
/* WARNING: Removing unreachable block (ram,0x800cbeac) */
/* WARNING: Removing unreachable block (ram,0x800cbea4) */
/* WARNING: Removing unreachable block (ram,0x800cbe9c) */
/* WARNING: Removing unreachable block (ram,0x800cbe94) */

void FUN_800cbe84(undefined8 param_1,undefined8 param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 *param_12)

{
  char cVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a0c();
  puVar3 = (undefined4 *)((ulonglong)uVar13 >> 0x20);
  puVar6 = (ushort *)uVar13;
  uVar13 = FUN_800cd050((double)FLOAT_80572f78,(int)puVar3);
  dVar7 = (double)FUN_800cd330(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3
                               ,puVar6,(float *)(puVar3 + 0x1a),(float *)(puVar3 + 0x1b),
                               (float *)0x0);
  dVar9 = (double)(float)puVar3[0xe];
  if (((double)FLOAT_80572f8c != dVar9) && (cVar1 = *(char *)((int)puVar3 + 0x51), cVar1 != '\0')) {
    param_3 = (double)(float)puVar3[4];
    if (cVar1 == '\x01') {
      dVar7 = (double)(float)(dVar9 - (double)(float)puVar3[0x1b]);
      param_3 = (double)(float)(dVar7 * (double)FLOAT_80572fa8 + param_3);
    }
    else if (cVar1 == '\x02') {
      param_3 = (double)(float)(param_3 + (double)(float)(dVar9 - (double)(float)puVar3[0x1b]));
    }
    puVar3[7] = (float)param_3;
  }
  iVar4 = FUN_800cb948(puVar3);
  dVar12 = (double)(float)puVar3[0xf];
  if (param_11 == 0) {
    puVar3[0xf] = FLOAT_80572f8c;
  }
  else {
    dVar7 = (double)FUN_80079d50(iVar4);
  }
  puVar3[0x19] = FLOAT_80572f78;
  dVar7 = (double)FUN_800cd238(dVar7,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)puVar3,(int)puVar6);
  do {
    while( true ) {
      if (*puVar6 == 0) goto LAB_800cc0e8;
      if (*puVar6 == 10) break;
      bVar2 = false;
      iVar4 = FUN_800cd588((int)puVar3);
      if ((iVar4 != 0) && (iVar4 = FUN_800ccaf4(puVar3,(uint)*puVar6), iVar4 != 0)) {
        iVar4 = FUN_800ccf94();
        puVar5 = FUN_8025e8ec((int)puVar6,iVar4);
        if (puVar5 != (ushort *)0x0) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        iVar4 = FUN_800cc2c4(dVar7,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                             puVar6,param_11);
        if (iVar4 == 0) goto LAB_800cc0e8;
        puVar6 = puVar6 + iVar4;
      }
      else {
        dVar7 = FUN_800cca68(dVar7,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                             *puVar6);
        dVar10 = (double)(float)puVar3[0x19];
        dVar8 = FUN_800cd52c((int)puVar3);
        if (dVar8 < (double)(float)(dVar7 + dVar10)) goto LAB_800cc0e8;
        dVar11 = (double)(float)puVar3[3];
        dVar10 = (double)(float)puVar3[6];
        dVar8 = FUN_800cd534((int)puVar3);
        if ((float)(dVar11 + dVar8) < (float)(dVar7 + dVar10)) {
          uVar13 = FUN_800cc9a4((int)puVar3);
          FUN_800cd238(uVar13,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,
                       (int)puVar6);
          dVar9 = (double)(float)puVar3[0x11];
          param_3 = (double)(float)puVar3[7];
          if ((float)puVar3[0xe] + (float)puVar3[4] < (float)(param_3 + dVar9)) goto LAB_800cc0e8;
        }
        if (param_11 != 0) {
          FUN_800cc9cc(puVar3,*puVar6);
        }
        puVar3[6] = (float)(dVar7 + (double)(float)puVar3[6]);
        dVar7 = (double)FUN_800cc588(dVar7,(int)puVar3);
        puVar6 = puVar6 + 1;
      }
    }
    puVar6 = puVar6 + 1;
    uVar13 = FUN_800cc9a4((int)puVar3);
    FUN_800cd238(uVar13,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar3,
                 (int)puVar6);
    dVar9 = (double)(float)puVar3[0x11];
    param_3 = (double)(float)puVar3[7];
    dVar7 = (double)(float)(param_3 + dVar9);
  } while (dVar7 <= (double)((float)puVar3[0xe] + (float)puVar3[4]));
LAB_800cc0e8:
  if (param_12 != (undefined4 *)0x0) {
    *param_12 = puVar3[0x19];
  }
  puVar3[0xf] = (float)dVar12;
  FUN_80255a58();
  return;
}
