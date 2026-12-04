// ===== 80226e0c FUN_80226e0c =====

undefined4 FUN_80226e0c(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    piVar3 = DAT_80571490;
    if (DAT_80571490 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)DAT_80571490[5];
    }
    while (piVar3 != (int *)0x0) {
      iVar1 = FUN_80239a78((undefined *)piVar3);
      if (iVar1 == 0) {
        FUN_80226a70(piVar3);
      }
      piVar3 = piVar2;
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)piVar2[5];
      }
    }
  }
  return 1;
}
