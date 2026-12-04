// ===== 80212b5c FUN_80212b5c =====

int * FUN_80212b5c(int param_1,int param_2,float *param_3,undefined1 *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  
  if (param_4 != (undefined1 *)0x0) {
    iVar1 = FUN_8021288c(param_1,param_2,param_3);
    if (iVar1 != 0) {
      *param_4 = 1;
      return (int *)0x0;
    }
    *param_4 = 0;
  }
  piVar2 = (int *)FUN_800a4340(param_2,param_3);
  if ((piVar2 != (int *)0x0) &&
     (uVar3 = FUN_80219680(*(int *)(param_1 + param_2 * 4 + 0x60)), uVar3 != 0xffffffff)) {
    cVar4 = FUN_800ed39c(*(int *)(*(int *)(param_1 + 0x5c) + 0xc),param_2,uVar3);
    (**(code **)(*piVar2 + 0x54))((double)FLOAT_80576960,piVar2,(int)cVar4,1,0);
    FUN_80064b48((double)FLOAT_80576960,(int)piVar2);
  }
  return piVar2;
}
