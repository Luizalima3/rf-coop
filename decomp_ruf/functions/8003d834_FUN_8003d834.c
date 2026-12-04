// ===== 8003d834 FUN_8003d834 =====

void FUN_8003d834(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_4 * 0x60;
  *(undefined4 *)(&DAT_803be2fc + iVar1) = 1;
  (&DAT_803be2f8)[param_4 * 0x18] = 0;
  *(float *)(&DAT_803be340 + iVar1) = (float)param_1;
  *(float *)(&DAT_803be344 + iVar1) = (float)param_2;
  *(float *)(&DAT_803be348 + iVar1) = (float)param_3;
  DAT_803be5fc = DAT_803be5fc | 1 << param_4;
  return;
}
