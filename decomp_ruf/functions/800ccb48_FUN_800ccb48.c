// ===== 800ccb48 FUN_800ccb48 =====

undefined4 FUN_800ccb48(undefined4 *param_1,ushort *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  iVar1 = FUN_800ccaf4(param_1,(uint)*param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar7 = param_2 + 1;
    iVar1 = FUN_800ccfac();
    puVar3 = FUN_8025e8ec((int)puVar7,iVar1);
    iVar1 = FUN_800ccf94();
    puVar4 = FUN_8025e8ec((int)puVar7,iVar1);
    iVar1 = FUN_800ccf88();
    puVar5 = FUN_8025e8ec((int)puVar7,iVar1);
    *param_5 = 1;
    *param_4 = 1;
    *param_3 = (int)param_2;
    if (puVar4 == (ushort *)0x0) {
      uVar2 = 0;
    }
    else if ((puVar5 == (ushort *)0x0) || (puVar4 <= puVar5)) {
      if ((puVar3 == (ushort *)0x0) || (puVar4 < puVar3)) {
        uVar2 = 0;
      }
      else {
        iVar1 = FUN_800cb948(param_1);
        puVar5 = (ushort *)FUN_80079df8(iVar1);
        while( true ) {
          if ((puVar7 == (ushort *)0x0) || (*puVar7 == 0)) goto LAB_800ccce4;
          iVar1 = FUN_800ccfa0();
          puVar6 = FUN_8025e8ec((int)puVar7,iVar1);
          if ((puVar6 == (ushort *)0x0) || (puVar3 < puVar6)) break;
          iVar1 = ((int)puVar6 - (int)puVar7) / 2;
          FUN_8025e7dc((int)puVar5,(int)puVar7,iVar1);
          puVar5[iVar1] = 0;
          puVar7 = puVar6 + 1;
          FUN_800ccecc((int)param_1,puVar5);
        }
        iVar1 = ((int)puVar3 - (int)puVar7) / 2;
        FUN_8025e7dc((int)puVar5,(int)puVar7,iVar1);
        puVar5[iVar1] = 0;
        FUN_800ccecc((int)param_1,puVar5);
LAB_800ccce4:
        *param_3 = (int)(puVar3 + 1);
        *param_4 = ((int)puVar4 - (int)(puVar3 + 1)) / 2;
        uVar2 = 1;
        *param_5 = ((int)puVar4 - (int)param_2) / 2 + 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
