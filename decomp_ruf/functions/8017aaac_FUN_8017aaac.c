// ===== 8017aaac FUN_8017aaac =====

void FUN_8017aaac(undefined4 *param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_8017ad14(param_1);
  iVar4 = 0;
  do {
    if (iVar1 <= iVar4) {
      return;
    }
    puVar2 = (ushort *)FUN_8017aef8(param_1,iVar4);
    if ((*puVar2 == param_2) && ((param_4 == 0 || (*(byte *)((int)puVar2 + 3) == param_4)))) {
      uVar3 = FUN_8017ad98(puVar2,param_3);
      param_3 = uVar3 & 0xff;
      if (param_3 == 0) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
