rpg : 
	g++ main.cpp -o rpg.exe


play : rpg
	.\rpg.exe

clean :
	del *.exe