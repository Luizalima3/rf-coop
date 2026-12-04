// ===== 80047c7c FUN_80047c7c =====

/* WARNING: Type propagation algorithm not settling */

void FUN_80047c7c(undefined2 *param_1,undefined2 *param_2,undefined *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  bool bVar5;
  int local_28 [4];
  
  puVar2 = param_3;
  puVar3 = DAT_803c2754;
  iVar4 = DAT_803c2750;
  do {
    puVar1 = FUN_800479f4(param_1,param_2,puVar2,local_28);
    bVar5 = CARRY4((uint)puVar3,(uint)puVar1);
    puVar3 = puVar3 + (int)puVar1;
    iVar4 = iVar4 + (uint)bVar5;
    if (local_28[0] == 0) {
LAB_80047d30:
      bVar5 = CARRY4((uint)DAT_803c2754,(uint)param_3);
      DAT_803c2754 = DAT_803c2754 + (int)param_3;
      DAT_803c2750 = DAT_803c2750 + (uint)bVar5;
      return;
    }
    if (local_28[0] != 1) {
      FUN_8000443c((int)param_1,0,(int)puVar2 << 1);
      if (param_2 != (undefined2 *)0x0) {
        FUN_8000443c((int)param_2,0,(int)puVar2 << 1);
      }
      goto LAB_80047d30;
    }
    puVar2 = puVar2 + -(int)puVar1;
    param_1 = param_1 + (int)puVar1;
    if (param_2 != (undefined2 *)0x0) {
      param_2 = param_2 + (int)puVar1;
    }
    FUN_80047944(iVar4,puVar3);
  } while( true );
}
