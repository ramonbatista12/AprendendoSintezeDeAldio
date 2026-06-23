package com.example.cplusplusnoandroidcompose

import android.os.Bundle
import androidx.activity.ComponentActivity
import androidx.activity.compose.setContent
import androidx.activity.enableEdgeToEdge
import androidx.compose.foundation.gestures.awaitEachGesture
import androidx.compose.foundation.gestures.awaitFirstDown
import androidx.compose.foundation.gestures.detectTapGestures
import androidx.compose.foundation.layout.Box
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.size
import androidx.compose.material3.Button
import androidx.compose.material3.Scaffold
import androidx.compose.material3.Text
import androidx.compose.runtime.Composable
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.rememberCoroutineScope
import androidx.compose.ui.Modifier
import androidx.compose.ui.input.pointer.pointerInput
import androidx.compose.ui.tooling.preview.Preview
import androidx.compose.ui.unit.dp
import com.example.cplusplusnoandroidcompose.ui.theme.CplusplusnoAndroidComposeTheme
import kotlinx.coroutines.Dispatchers
import kotlinx.coroutines.awaitCancellation
import kotlinx.coroutines.launch
import kotlinx.coroutines.withContext
import kotlin.random.Random

class MainActivity : ComponentActivity() {
    override fun onCreate(savedInstanceState: Bundle?) {
        super.onCreate(savedInstanceState)
        enableEdgeToEdge()
        setContent {
            CplusplusnoAndroidComposeTheme {
                val audiomanger =AudioManager();
                Scaffold(modifier = Modifier.fillMaxSize()) { innerPadding ->
                    var s = remember { mutableStateOf("Android") }
                    var corotine = rememberCoroutineScope()
                    Column(modifier = Modifier.fillMaxSize().padding(innerPadding)){
                        Greeting(
                            name = s.value,
                            modifier = Modifier.padding(vertical = 50.dp)
                        )
                        Box( modifier = Modifier.size(200.dp,60.dp).pointerInput(Unit){
                          detectTapGestures(onPress = {

                              audiomanger.audiomanerClicado()

                              awaitRelease()
                              audiomanger.audiomangerasolto()
                          })
                        }) {
                            Text(text = "Faca algo em  c++")

                        }
                    }

                }
            }
        }
    }

    companion object{
        init {
            System.loadLibrary("cplusplusnoandroidcompose")
        }

    }
    external fun  somar(a: Int,b:Int):String
}

@Composable
fun Greeting(name: String, modifier: Modifier = Modifier) {
    Text(
        text = "Hello $name!",
        modifier = modifier
    )
}

@Preview(showBackground = true)
@Composable
fun GreetingPreview() {
    CplusplusnoAndroidComposeTheme {
        Greeting("Android")
    }
}